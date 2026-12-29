"""match.py <original folder> <game's object list> <Genesis's> <D3DDrv's>: how much of our code is the same as the
original's? Compares every function of FDNYFirefighter.exe, Genesis.dll and D3DDrv.dll, writes each one's figure into
tests/ and the totals into the README's table.

A function matches exactly (100) when all its bytes are the original's, apart from the addresses that the linker fills
in. Otherwise its figure is how much of its instructions, in order, is the same: at most 99.9. One without source here
counts as 0. The total is the average over the original's code, by size. The compiler's library isn't counted.

Needs the Python package capstone."""
import bisect
import collections
import csv
import difflib
import os
import re
import struct
import sys

import capstone

from binaries import RELATIVE, Image, Object
from symbols import HERE, Symbols

README, BEGIN, END = os.path.join(HERE, "README.md"), "<!-- match: written by tools/match.py -->\n", "<!-- /match -->\n"
disassembler = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def instructions(code, address, places):
    """The instructions as text, without the addresses in them. places: where in the code they are."""
    lines = []
    for at, size, name, operands in disassembler.disasm_lite(code, address):
        start = at - address
        held = [p for p in range(start, start + size) if p in places and p + 4 <= len(code)]
        if name[0] == "j" or name == "call" and operands.startswith("0x"):
            operands = "@"
        elif held:
            value, = struct.unpack_from("<I", code, held[0])
            if value > 9:
                operands = re.sub(rf"( [+-] )?0x{value:x}\b", "@", operands)
            else:
                operands = re.sub(rf"(?<=\[){value}(?=\])|(?<![\w\[]){value}(?!\w)", "@", operands)
            if "@" not in operands:                             # an address of 0 in "[eax*4 + 0]" isn't shown
                operands = operands.replace("]", "@]")
        lines.append(f"{name} {operands}".replace("fs:[0]", "fs:[@]"))
    return lines


class Function:
    """One of ours, from an object file."""

    def __init__(self, owner, symbol):
        section = owner.sections[symbol.section]
        later = [s.value for s in owner.symbols.values()
                 if s.section == symbol.section and s.function and s.value > symbol.value]
        self.owner, self.name = owner, symbol.name
        self.code = section.data[symbol.value:min(later, default=len(section.data))].rstrip(b"\x90\xcc")
        self.relocations = [(at - symbol.value, number, kind) for at, number, kind in section.relocations
                            if symbol.value <= at <= symbol.value + len(self.code) - 4]
        self.places = {at for at, _, _ in self.relocations}

    def same(self, code):
        if len(code) != len(self.code):
            return False
        ours, theirs = bytearray(self.code), bytearray(code)
        for at in self.places:
            ours[at:at + 4] = theirs[at:at + 4] = b"\0\0\0\0"
        return ours == theirs

    def match(self, code, address, places):
        if self.same(code):
            return 100
        ours = instructions(self.code, 0, self.places)
        theirs = instructions(code, address, places)
        return min(99.9, round(100 * difflib.SequenceMatcher(None, theirs, ours, False).ratio(), 1))


def functions(list_file):
    """{(object file's name, symbol): function}, and the same by symbol alone"""
    found = {}
    for path in filter(None, open(list_file).read().split("\n")):
        owner = Object(path)
        file = re.sub(r"\.(c|cpp)?(\.?obj)?$", "", os.path.basename(path)).removesuffix(".cpp").removesuffix(".c")
        for symbol in owner.symbols.values():
            if symbol.section > 0 and symbol.function and owner.sections[symbol.section].code:
                found[file, symbol.name] = Function(owner, symbol)
    return found


def addresses(image, start, code, relocated):
    """Where in this code the original has addresses."""
    if relocated:
        return {at - start for at in relocated.get(start >> 12, ()) if start <= at} | \
               {at - start for page in range((start >> 12) + 1, (start + len(code) >> 12) + 1) for at in relocated.get(page, ())}
    low, high = image.sections[0][1], max(s[1] + max(s[2], s[4]) for s in image.sections)
    return {at for at in range(len(code) - 3) if low <= struct.unpack_from("<I", code, at)[0] < high}


def write(path, rows):
    with open(path, "w", encoding="utf-8", newline="\n") as out:
        table = csv.DictWriter(out, list(rows[0]), lineterminator="\n")
        table.writeheader()
        table.writerows(rows)


def update(path, rows, matches):
    """Writes the figures down, and says which went down."""
    lower = []
    for row in rows:
        new = matches[row["address"]]
        if float(row["match"] or 0) > new:
            lower.append(f"  {row.get('name') or row['symbol']}: {row['match']}, now {new:g}")
        row["match"] = f"{new:g}"
    write(path, rows)
    return lower


def library_dll(original, name, table, ours):
    """[(size, match)] of a DLL's functions"""
    image, path = Image(os.path.join(original, name)), os.path.join(HERE, "tests", table)
    rows, moved, matches, result = list(csv.DictReader(open(path, encoding="utf-8"))), image.relocations(), {}, []
    for row in rows:
        address, size = int(row["address"], 16), int(row["size"])
        code, function = image.read(address, size), ours.get((row["file"], row["symbol"]))
        matches[row["address"]] = function.match(code, address, addresses(image, address, code, moved)) if function else 0
        result.append((size, matches[row["address"]]))
    return result, update(path, rows, matches)


def game(original, ours):
    """The same for the exe. What the compiler makes (names.csv) has no name there: it's looked for by its content."""
    image, symbols = Image(os.path.join(original, "FDNYFirefighter.exe")), Symbols()
    path = os.path.join(HERE, "tests", "expected.csv")
    rows = list(csv.DictReader(open(path, encoding="utf-8")))
    named, others, matches, result = {}, collections.defaultdict(list), {}, []
    for (file, symbol), function in ours.items():
        address = symbols.find(symbol, file)
        if address in symbols.functions:
            named.setdefault(address, []).append(function)      # an inline one can be in several files
        else:
            others[len(function.code)].append(function)

    def fits(function, address, code):
        """Is this the code there, and does it call what the original calls, as far as that has a name?"""
        if not function.same(code):
            return False
        for at, number, kind in function.relocations:
            known = symbols.find(function.owner.symbols[number].name, function.owner.path)
            if kind == RELATIVE and known and known != address + at + 4 + struct.unpack_from("<i", code, at)[0]:
                return False
        return True

    for row in csv.DictReader(open(os.path.join(HERE, "names.csv"), encoding="utf-8")):
        if row["kind"] not in ("function", "made"):
            continue
        address = int(row["address"], 16)
        next_one = bisect.bisect_right(symbols.starts, address) # so that a switch's table, after the code, counts too
        code = image.read(address, symbols.starts[next_one] - address)
        code = code.rstrip(b"\x90\xcc") or code[:1]
        if address in named:
            places = addresses(image, address, code, None)
            match = 100 if any(f.same(code) for f in named[address]) else named[address][0].match(code, address, places)
        else:
            match = 100 if any(fits(f, address, code) for f in others[len(code)]) else 0
        matches[row["address"]] = match
        result.append((len(code), match))
    return result, update(path, rows, matches)


def main(original, *lists):
    ours = [functions(name.lstrip("@")) for name in lists]
    parts = [("D3DDrv.dll", *library_dll(original, "Drivers/D3DDrv.dll", "d3ddrv.csv", ours[2])),
             ("Genesis.dll", *library_dll(original, "Genesis.dll", "genesis.csv", ours[1])),
             ("FDNYFirefighter.exe", *game(original, ours[0]))]
    lines = ["| | Total match | Functions that match exactly | |\n", "|---|---|---|---|\n"]
    for name, result in [(n, r) for n, r, _ in parts] + [("**All three**", sum((r for _, r, _ in parts), []))]:
        total = sum(size * match for size, match in result) / sum(size for size, _ in result)
        exact = sum(match == 100 for _, match in result)
        lines.append(f"| {name} | {total:.1f}% | {100 * exact / len(result):.1f}% | {exact:,} of {len(result):,} |\n")
    text = open(README, encoding="utf-8").read()
    before, rest = text.split(BEGIN)
    open(README, "w", encoding="utf-8", newline="\n").write(before + BEGIN + "".join(lines) + END + rest.split(END)[1])
    print("".join(lines), end="")
    for name, _, lower in parts:
        if lower:
            print(f"{name}: {len(lower)} functions match less than before", *lower[:100], sep="\n")


if __name__ == "__main__":
    main(*sys.argv[1:])
