"""check.py <objects... or @list>: does every function still compile to the code it had when it was last compared
with the original game? If so, it matches the original exactly as well as tests/expected.csv says.

check.py --record <...> writes the code as it is now into tests/expected.csv, keeping the match figures."""
import csv
import hashlib
import os
import struct
import sys

from binaries import Object
from symbols import HERE, Symbols

EXPECTED = os.path.join(HERE, "tests", "expected.csv")


def digest(data):
    return hashlib.sha1(data).hexdigest()[:12]


def bare(section, start=0, end=None):
    """A section's bytes without what the linker fills in."""
    data = bytearray(section.data)
    for at, _, _ in section.relocations:
        data[at:at + 4] = b"\0\0\0\0"
    return bytes(data[start:end])


def meaning(owner, number, symbols, seen):
    """What a symbol stands for, whatever it's called: an address, a library function, or the content of a private piece."""
    symbol = owner.symbols[number]
    address = symbols.find(symbol.name, owner.path)
    if address is not None and not symbol.name.startswith("??_7"):
        return f"{address:08x}"
    if symbol.section <= 0:
        return symbol.name
    if symbol.section in seen:
        return f"piece {seen.index(symbol.section)}+{symbol.value:x}"
    section = owner.sections[symbol.section]
    if section.name.startswith(".rdata") and not section.relocations or section.name.startswith(".data"):
        text = section.data[symbol.value:].split(b"\0")[0]      # a text ends at its first zero
        if text and all(31 < c < 127 or c in (9, 10, 13) for c in text):
            return "text " + digest(text)
    return f"{section.name.split('$')[0]}+{symbol.value:x} " + " ".join(prints(owner, symbol.section, symbols, seen))


def prints(owner, number, symbols, seen=(), end=None):
    section, seen = owner.sections[number], [*seen, number]
    refs = [(at, kind, meaning(owner, symbol, symbols, seen)) for at, symbol, kind in section.relocations]
    return digest(bare(section, 0, end)), digest(repr(refs).encode())


def functions(owner, symbols):
    """(address, symbol) of the functions an object has the program's copy of."""
    own = [s for s in owner.symbols.values() if s.section > 0 and s.function]
    return [(a, s) for s in own if (a := symbols.find(s.name, owner.path)) in symbols.functions]


def main(paths, record):
    symbols = Symbols()
    rows = {int(r["address"], 16): r for r in csv.DictReader(open(EXPECTED, encoding="utf-8"))}
    found, changed = set(), []
    for path in paths:
        owner = Object(path)
        for address, symbol in functions(owner, symbols):
            row = rows.get(address)
            if row is None or address in found:
                continue
            found.add(address)
            now = prints(owner, symbol.section, symbols)
            if now != (row["code"], row["references"]):
                changed.append((os.path.basename(path).split(".")[0], symbols.functions[address], row["match"]))
                if record:
                    row["code"], row["references"] = now
    missing = [symbols.functions[a] for a in rows if a not in found]
    if record:
        with open(EXPECTED, "w", encoding="utf-8", newline="\n") as out:
            table = csv.DictWriter(out, list(next(iter(rows.values()))), lineterminator="\n")
            table.writeheader()
            table.writerows(rows.values())
    exact = sum(r["match"] == "100" for r in rows.values())
    half = sum(float(r["match"] or 0) >= 50 for r in rows.values())
    print(f"{len(found) - len(changed)} of {len(rows)} functions compile to the expected code")
    for file, name, match in changed[:200]:
        print(f"  changed: {name} in {file} (it matched the original {match}%)")
    for name in missing[:200]:
        print(f"  missing: {name}")
    if not changed and not missing:
        print(f"Match with the original game: {exact} functions exactly ({100 * exact / len(rows):.1f}%), "
              f"{half} by half or more ({100 * half / len(rows):.1f}%)")
    return 1 if (changed and not record) or missing else 0


if __name__ == "__main__":
    arguments = [a for a in sys.argv[1:] if a != "--record"]
    if arguments[0][:1] == "@":
        arguments = open(arguments[0][1:]).read().split("\n")
    sys.exit(main([a for a in arguments if a], "--record" in sys.argv))
