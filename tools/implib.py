"""Makes the import library of a DLL that came without one, such as fmod.dll.

    implib.py <librarian> <dll> <library>

The librarian leaves the underscore out of the imported name of __stdcall functions, but FMOD exports them with it, so
this corrects the kind of name in every import of the library."""
import os
import struct
import subprocess
import sys

from binaries import Image

BY_NAME = 1


def exports(path):
    image = Image(path)
    table, = struct.unpack_from("<I", image.data, image.header + 24 + 96)
    count, _, names, _ = struct.unpack("<4I", image.read(image.base + table + 24, 16))
    return [image.text(image.base + image.word(image.base + names + 4 * i)) for i in range(count)]


def main():
    librarian, dll, library = sys.argv[1:]
    names = exports(dll)
    definition = library + ".def"
    with open(definition, "w") as file:
        file.write("LIBRARY %s\nEXPORTS\n" % os.path.basename(dll))
        for name in names:
            file.write("  %s\n" % (name[1:] if name.startswith("_") and "@" in name else name))
    subprocess.run([librarian, "-nologo", "-machine:x86", "-def:" + definition, "-out:" + library], check=True,
                   stdout=subprocess.DEVNULL)
    decorated = {name.encode() for name in names if name.startswith("_") and "@" in name}
    data = bytearray(open(library, "rb").read())
    fixed = 0
    at = data.find(b"\0\0\xff\xff")
    while at >= 0:
        # An import: its header has 20 bytes, then come the function's and the DLL's names
        name = bytes(data[at + 20:data.index(b"\0", at + 20)])
        if name in decorated:
            kind, = struct.unpack_from("<H", data, at + 18)
            struct.pack_into("<H", data, at + 18, kind & 3 | BY_NAME << 2)
            fixed += 1
        at = data.find(b"\0\0\xff\xff", at + 4)
    if fixed != len(decorated):
        sys.exit("%s: corrected %d of %d names" % (library, fixed, len(decorated)))
    open(library, "wb").write(data)


main()
