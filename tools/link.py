"""link.py <original> <output> <objects... or @list>: puts our functions in the original program.

Each function goes where the original has it. One that compiles to the original's instructions leads to more: what it
refers to (texts, tables, variables, clean-up code) has to be where the original's refers to, so names.csv only needs the
functions. A function that is longer than the original goes in a new section at the end, with a jump to it from its old
place, and so does everything the original has no place for. Data and the compiler's library stay as they were.

The engine's DLLs work the same way.

Next to the output it writes <output>.places, for tools that look for functions by address. One line a function: its old
address, its new one, and "same" when every byte is the original's. The calls in the others follow, marked "call"."""
import argparse
import bisect
import collections
import os
import struct
import sys

from binaries import ABSOLUTE, IMAGE_OFFSET, RELATIVE, Image, Object, Section
from symbols import EngineSymbols, Symbols

# The replay tool tells the kinds of entities apart by their method tables
TABLES = {0x4E1C48: "??_7PlayerRescueEnt@@6BEntity@@@", 0x4E25B8: "??_7VictimRescueEnt@@6BEntity@@@",
          0x4E1390: "??_7PropModelEnt@@6BEntity@@@", 0x4E1780: "??_7FireRescueEnt@@6B@",
          0x4E0DF8: "??_7BoundsTriggerEnt@@6BEntity@@@", 0x4E1090: "??_7MiscEmitterEnt@@6BEntity@@@"}


class Piece:
    """One section of an object file, and where it goes."""

    def __init__(self, owner, number):
        self.owner, self.number = owner, number
        self.section = owner.sections[number]
        self.address = None
        self.original = False                                   # the original's own content is used

    def __repr__(self):
        return f"{os.path.basename(self.owner.path)}:{self.section.name}"


class Blank(Piece):
    """Room for a variable that starts as zero."""

    def __init__(self, owner, size):
        self.owner, self.address, self.original = owner, None, False
        self.section = Section(".bss", bytes(size), [], 0)


class Linker:
    def __init__(self, original, paths, keep=()):
        part = os.path.basename(original).lower().removesuffix(".dll")
        self.image, self.symbols = Image(original), Symbols() if part.endswith(".exe") else EngineSymbols(part)
        self.imports = self.image.imports()
        self.short = {name.lstrip("_@").split("@")[0]: slot for name, slot in self.imports.items()}
        self.old = Image(original)                              # stays as it was
        self.objects = [Object(p) for p in paths]
        self.pieces = {(o, i): Piece(o, i) for o in self.objects for i, s in enumerate(o.sections)
                       if s and not s.name.startswith((".debug", ".drectve"))}
        self.functions = {}                                     # address: (piece, offset in it, symbol)
        self.defined = {}                                       # symbol name: (piece, offset), the first object's
        self.targets = {}                                       # what a symbol means where the original tells: (object, number)
        self.learned = collections.defaultdict(collections.Counter)     # the same for names all objects share
        self.blank = {}                                         # variables no object gives a value: (piece, 0)
        self.exact, self.problems = set(), []
        for o in self.objects:
            for symbol in o.symbols.values():
                if symbol.section <= 0:
                    continue
                if symbol.external:
                    self.defined.setdefault(symbol.name, (self.pieces.get((o, symbol.section)), symbol.value))
                if symbol.function:
                    address = self.symbols.find(symbol.name, o.path)
                    if address in self.symbols.functions and address not in self.functions and address not in keep:
                        self.functions[address] = (self.pieces[o, symbol.section], symbol.value, symbol)

    # Where things go -------------------------------------------------------------------------------------------------

    def same(self, piece, address):
        """Are a piece's bytes the original's at that address, apart from what relocations fill in?"""
        ours, theirs = bytearray(piece.section.data), self.old.read(address, len(piece.section.data))
        if theirs is None or len(theirs) != len(ours) or not ours:
            return False
        theirs = bytearray(theirs)
        for at, _, _ in piece.section.relocations:
            ours[at:at + 4] = theirs[at:at + 4] = b"\0\0\0\0"
        return ours == theirs

    def follow(self, piece, found):
        """A piece that's the same as the original's: what it refers to is where the original's refers to."""
        for at, number, kind in piece.section.relocations:
            symbol = piece.owner.symbols[number]
            added, = struct.unpack_from("<I", piece.section.data, at)
            there = self.old.word(piece.address + at)
            target = {ABSOLUTE: there, RELATIVE: there + piece.address + at + 4,
                      IMAGE_OFFSET: there + self.old.base}[kind] - added & 0xffffffff
            if symbol.name == "__except_list":
                continue
            known = self.symbols.find(symbol.name, piece.owner.path)
            if known is not None:
                if known != target:
                    yield f"{symbol.name} is {known:08x}, but the original has {target:08x} here"
                continue
            seen = found.get((piece.owner, number)) or self.targets.get((piece.owner, number))
            if seen not in (None, target):
                yield f"{symbol.name} is both {seen:08x} and {target:08x} in the original"
                continue
            found[piece.owner, number] = target
            if symbol.section > 0:
                other = self.pieces[piece.owner, symbol.section]
                if other.address is None:
                    if self.same(other, target - symbol.value):
                        other.address = target - symbol.value
                        other.original = True
                        yield from self.follow(other, found)
                    elif other.section.name.startswith(".rdata") and not symbol.name.startswith("??_7"):
                        yield f"{symbol.name} has other content at {target:08x} in the original"

    def room(self, address):
        """How much a function can grow before it reaches the next one."""
        starts = self.symbols.starts
        k = bisect.bisect_right(starts, address)
        return (starts[k] if k < len(starts) else self.symbols.ends[address]) - address

    def trim(self):
        """Padding after a function's end isn't part of it."""
        for address, (piece, offset, _) in self.functions.items():
            size = self.symbols.ends[address] - address + offset
            if set(piece.section.data[size:]) in ({0x90}, {0xcc}):
                piece.section.data = piece.section.data[:size]

    def place(self):
        self.trim()
        for address, (piece, offset, symbol) in sorted(self.functions.items()):
            if offset == 0 and self.same(piece, address):
                piece.address = address
                found = {}
                wrong = list(self.follow(piece, found))
                if wrong:
                    self.problems += [f"{address:08x} {symbol.name}: {w}" for w in wrong]
                else:
                    self.exact.add(address)
                    self.targets.update(found)
                    for (owner, number), target in found.items():
                        if owner.symbols[number].external:
                            self.learned[owner.symbols[number].name][target] += 1
        for address, (piece, offset, symbol) in sorted(self.functions.items()):
            piece.original = False
            if piece.address is None and offset == 0 and len(piece.section.data) <= self.room(address):
                piece.address = address
        end = max(start + max(size, held) for _, start, size, _, held in self.image.sections)
        self.extra = (end + 0xfff) & ~0xfff
        self.added = bytearray()
        self.unknown = {}
        self.used, todo = set(), [p for p, _, _ in self.functions.values()]
        while todo:                                             # what our functions need, and what that needs
            piece = todo.pop()
            if piece in self.used or piece.original:
                continue
            self.used.add(piece)
            if piece.address is None:
                alignment = max(piece.section.alignment, 16 if piece.section.code else 4)
                self.added += b"\xcc" * (-len(self.added) % alignment)
                piece.address = self.extra + len(self.added)
                self.added += piece.section.data or b"\0\0\0\0"
            for _, number, _ in piece.section.relocations:
                meaning = self.meaning(piece.owner, number)
                if meaning is None:
                    self.unknown.setdefault(piece.owner.symbols[number].name, []).append(piece)
                elif isinstance(meaning, tuple):
                    todo.append(meaning[0])

    # What symbols mean -----------------------------------------------------------------------------------------------

    def meaning(self, owner, number):
        """An address, or (piece, offset) for something of ours, or None."""
        symbol = owner.symbols[number]
        if symbol.name == "__except_list":
            return 0
        address = self.symbols.find(symbol.name, owner.path)
        if address is not None:
            return address                                      # one that had to move has a jump there
        if (owner, number) in self.targets:
            return self.targets[owner, number]
        if symbol.external and symbol.name in self.learned:
            return self.learned[symbol.name].most_common(1)[0][0]
        mine = self.defines(owner, symbol)
        if mine:
            return mine
        if symbol.section < 0:
            return symbol.value
        if symbol.external and symbol.value:                    # a variable without a value to start with
            return self.blank.setdefault(symbol.name, (Blank(owner, symbol.value), 0))
        if symbol.name.startswith("__imp_"):
            return self.imports.get(symbol.name[6:]) or self.imports.get(symbol.name[7:]) or \
                self.short.get(symbol.name[6:].lstrip("_@").split("@")[0])
        return self.symbols.library.get(symbol.name)

    def defines(self, owner, symbol):
        if symbol.external:
            return self.defined.get(symbol.name) or self.defined.get(symbol.name.replace("??_E", "??_G", 1))
        return (self.pieces[owner, symbol.section], symbol.value) if symbol.section > 0 else None

    def value(self, owner, number):
        meaning = self.meaning(owner, number)
        return meaning[0].address + meaning[1] if isinstance(meaning, tuple) else meaning

    # Writing ---------------------------------------------------------------------------------------------------------

    def write(self, path):
        image = self.image
        fixed = {at for page in self.old.relocations().values() for at in page}     # what the loader changes in a DLL
        dll = bool(fixed)
        for address in self.functions:
            fixed -= set(range(address, self.symbols.ends[address]))
        for address, (piece, offset, _) in self.functions.items():
            at = image.offset(address)                          # nothing of an inexact function's old code can run
            image.data[at:at + self.symbols.ends[address] - address] = b"\xcc" * (self.symbols.ends[address] - address)
        for piece in self.used:
            if not piece.section.data:
                continue
            data = bytearray(piece.section.data)
            for at, number, kind in piece.section.relocations:
                value = self.value(piece.owner, number)
                if value is None:
                    continue
                if kind == RELATIVE:
                    value -= piece.address + at + 4
                elif kind == IMAGE_OFFSET:
                    value -= image.base
                word, = struct.unpack_from("<I", data, at)
                struct.pack_into("<I", data, at, word + value & 0xffffffff)
                if kind == ABSOLUTE and self.moves(piece.owner, number):
                    fixed.add(piece.address + at)
            if piece.address >= self.extra:
                self.added[piece.address - self.extra:piece.address - self.extra + len(data)] = data
            else:
                at = image.offset(piece.address)
                image.data[at:at + len(data)] = data
        moved = {a: p.address + offset for a, (p, offset, _) in self.functions.items() if p.address + offset != a}
        for address in sorted(moved, key=lambda a: self.room(a) < 5):
            self.jump(address, moved[address])
        self.add_section(fixed if dll else None)
        open(path, "wb").write(image.data)
        with open(path + ".places", "w") as out:
            for old, name in TABLES.items() if not dll else ():
                piece, offset = self.defined.get(name, (None, 0))
                if piece in self.used and not piece.original:
                    out.write(f"{old:08x} {piece.address + offset:08x} same\n")
            for address, (piece, offset, _) in sorted(self.functions.items()):
                size = self.symbols.ends[address] - address
                same = piece.address == address and image.read(address, size) == self.old.read(address, size)
                out.write(f"{address:08x} {piece.address + offset:08x}{' same' if same else ''}\n")
                if not same:
                    for old, new in self.calls(address, piece, offset):
                        out.write(f"{old:08x} {new:08x} call\n")

    def calls(self, address, piece, offset):
        """Which call in an inexact function is which in the original: where both call something equally often."""
        ours, theirs = {}, {}
        code = self.old.read(address, self.symbols.ends[address] - address)
        for i in range(len(code) - 4):
            if code[i] == 0xe8:
                to = address + i + 5 + struct.unpack_from("<i", code, i + 1)[0]
                theirs.setdefault(to, []).append(address + i)
        for at, number, kind in piece.section.relocations:
            if kind == RELATIVE and at >= offset:
                ours.setdefault(self.value(piece.owner, number), []).append(piece.address + at - 1)
        for to, sites in theirs.items():
            if len(sites) == len(ours.get(to, [])):
                yield from zip(sites, ours[to])

    def jump(self, address, to):
        image, starts, room = self.image, self.symbols.starts, self.room(address)
        at = image.offset(address)
        if room < 5:                                            # no room for a far jump: a near one to a gap that has
            gap = next(g for g in sorted(range(address - 120, address + 120), key=lambda g: abs(g - address))
                       if set(image.read(g, 5)) in ({0xcc}, {0x90}) and not address - 5 < g < address + room
                       and all(not g <= s < g + 5 for s in starts))
            image.data[at:at + 2] = b"\xeb" + struct.pack("<b", gap - address - 2)
            address, at = gap, image.offset(gap)
        image.data[at:at + 5] = b"\xe9" + struct.pack("<i", to - address - 5)

    def moves(self, owner, number):
        """Does what a symbol stands for move with the program?"""
        symbol = owner.symbols[number]
        return symbol.section >= 0 and symbol.name != "__except_list"

    def add_section(self, fixed):
        image = self.image
        if fixed is not None:                                   # a DLL needs a new list of what the loader changes
            self.added += b"\0" * (-len(self.added) % 4)
            pages, table = collections.defaultdict(list), bytearray()
            for address in sorted(fixed):
                pages[address - image.base & ~0xfff].append(0x3000 | address & 0xfff)
            for page, words in pages.items():
                words += [0] * (len(words) % 2)
                table += struct.pack(f"<II{len(words)}H", page, 8 + 2 * len(words), *words)
            struct.pack_into("<II", image.data, image.header + 24 + 96 + 40,
                             self.extra + len(self.added) - image.base, len(table))
            self.added += table
        self.added += b"\0" * (-len(self.added) % 0x1000)
        image.data += b"\0" * (-len(image.data) % 0x1000)
        count, start = len(image.sections), self.extra - image.base
        struct.pack_into("<8sIIIIIIHHI", image.data, image.table + 40 * count, b".added", len(self.added), start,
                         len(self.added), len(image.data), 0, 0, 0, 0, 0xe0000060)
        struct.pack_into("<H", image.data, image.header + 6, count + 1)
        struct.pack_into("<I", image.data, image.header + 24 + 56, start + len(self.added))
        image.data += self.added


def main():
    arguments = argparse.ArgumentParser()
    arguments.add_argument("original")
    arguments.add_argument("output")
    arguments.add_argument("objects", nargs="+")
    arguments.add_argument("--keep", help="a file with addresses of functions to leave as the original has them")
    arguments.add_argument("--problems", action="store_true", help="list everything that differs from the original")
    a = arguments.parse_args()
    paths = [p for o in a.objects for p in (open(o[1:]).read().split("\n") if o[0] == "@" else [o]) if p]
    keep = {int(x, 16) for x in open(a.keep).read().split()} if a.keep else ()
    linker = Linker(a.original, paths, keep)
    linker.place()
    linker.write(a.output)
    inside = sum(p.address < linker.extra for p, _, _ in linker.functions.values())
    print(f"{len(linker.functions)} functions: {len(linker.exact)} exact, {inside - len(linker.exact)} others in their "
          f"old places, {len(linker.functions) - inside} longer than the original's and moved to the end")
    for problem in linker.problems if a.problems else ():
        print(" ", problem)
    for name, pieces in sorted(linker.unknown.items(), key=lambda x: -len(x[1])):
        print(f"  no address for {name}, used by {', '.join(sorted({str(p) for p in pieces})[:4])}")
    missing = linker.symbols.functions.keys() - linker.functions.keys() - set(keep)
    if missing:
        print(f"  {len(missing)} functions aren't in the objects: {', '.join(linker.symbols.functions[m] for m in sorted(missing)[:5])}")
    return 1 if linker.unknown or missing else 0


if __name__ == "__main__":
    sys.exit(main())
