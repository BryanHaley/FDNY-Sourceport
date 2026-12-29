"""Where the original's functions and variables are in an exe or DLL that Microsoft's linker made, for the replay.

    places.py <exe> <its map file> [@<objects>]

Writes <exe>.places. It starts with "replaced", as nothing of the original is in the file. Each other line has an address in the original, the one in our file, and "same" if what follows is the same
too, or "start" for functions with other code. Without the objects it is the modern build, whose functions all have other code."""
import csv
import os
import re
import struct
import sys

from binaries import Image, Object
from symbols import HERE, Symbols

LINE = re.compile(r" [0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8}) (f?)[ i]*\s*(\S+)?$")
PLAIN_NAME = re.compile(r"\?(\w+)@@3.*")                           # a variable of one file, which VC++ .NET 2002 called _name
ABSOLUTE = 6
RANDOM = 0x100AABDC
# What the original has as one function but the compiler made another of here, with the same parameters
SOUND_CALL, SOUND_PLAY, RANDOM_FLOAT = 0x4A0D21, 0x4A0BE0, 0x404AC0    # where Play asks for a random number
STAND_INS = {"??0String@@QAE@PBD@Z": "??0SharedText@@QAE@PBD@Z"}


def rows(*path):
    return csv.DictReader(open(os.path.join(HERE, *path), encoding="utf-8"))


def engine_places(dll, map_file, modern):
    """The engine's functions, and the variable with its random numbers, which only the library's rand function uses."""
    part = os.path.basename(dll)[:-4].lower()
    originals = {(row["file"].lower(), row["symbol"]): row for row in rows("tests", part + ".csv")}
    image = Image(dll)
    with open(dll + ".places", "w") as file:
        file.write("replaced\n")
        for line in open(map_file):
            if match := LINE.match(line.rstrip()):
                name, address, _, source = match.groups()
                row = originals.get(((source or "").split(".")[0].lower(), name))
                if row:
                    file.write("%s %s %s\n" % (row["address"], address, "same" if row["match"] == "100" and not modern else "start"))
                elif name == "_seed" and part == "genesis":
                    file.write("%08x %s same\n" % (RANDOM, address))
                elif name == "_rand" and part == "genesis" and not modern:
                    file.write("%08x %08x same\n" % (RANDOM, image.word(int(address, 16) + 1)))


def main():
    exe, map_file, *objects = sys.argv[1:]
    modern = not objects
    if exe.endswith(".dll"):
        return engine_places(exe, map_file, modern)
    objects = {os.path.basename(path): os.path.join(os.path.dirname(name[1:]), path) for name in objects for path in open(name[1:]).read().split()}
    symbols, image = Symbols(), Image(exe)
    same = {int(row["address"], 16) for row in rows("names.csv") if row["kind"] == "data"}
    if not modern:
        same |= {int(row["address"], 16) for row in rows("tests", "expected.csv") if row["match"] == "100"}
    places, functions = {}, []
    for line in open(map_file):
        if match := LINE.match(line.rstrip()):
            name, address, _, file = match.groups()
            address = int(address, 16)
            functions.append((name, address, file))
            original = symbols.find(name, file or "") or symbols.find(PLAIN_NAME.sub(r"_\1", name), file or "") or symbols.library.get(name) or symbols.find(STAND_INS.get(name, ""))
            if original and address:
                places.setdefault(original, address)

    if modern:
        at, target = places[SOUND_PLAY], places[RANDOM_FLOAT]
        calls = [a for a in range(at, at + 0x300) if image.read(a, 1) == b"\xe8" and (image.word(a + 1) + a + 5) & 0xFFFFFFFF == target]
        places[SOUND_CALL] = calls[0]
        same.add(SOUND_CALL)

    # The map leaves out variables that belong to one file. The functions that use them say where they are.
    ours = {name: address for name, address, _ in functions}
    for path in objects.values():
        part = Object(path)
        starts = {}
        for symbol in part.symbols.values():
            if symbol.section > 0 and symbol.storage == 2 and symbol.name in ours:
                starts[symbol.section] = ours[symbol.name] - symbol.value
        for number, start in starts.items():
            for at, index, kind in part.sections[number].relocations:
                symbol = part.symbols[index]
                original = symbols.find(symbol.name, path) if kind == ABSOLUTE else None
                if original in same and original not in places:
                    added, = struct.unpack_from("<i", part.sections[number].data, at)
                    places[original] = image.word(start + at) - added
    with open(exe + ".places", "w") as file:
        file.write("replaced\n")
        for old, new in sorted(places.items()):
            file.write("%08x %08x %s\n" % (old, new, "same" if old in same else "start"))
    print("%s: %d places" % (os.path.basename(exe), len(places)))


main()
