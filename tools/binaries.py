"""Reading the two kinds of file the tools work with: the original's exe or DLL (Image) and the compiler's object
files (Object)."""
import collections
import struct


class Image:
    """A 32-bit exe or DLL. Addresses are the ones it is linked for."""

    def __init__(self, path):
        self.data = bytearray(open(path, "rb").read())
        self.header, = struct.unpack_from("<I", self.data, 60)
        count, = struct.unpack_from("<H", self.data, self.header + 6)
        optional, = struct.unpack_from("<H", self.data, self.header + 20)
        self.table = self.header + 24 + optional
        self.base, = struct.unpack_from("<I", self.data, self.header + 24 + 28)
        self.entry = self.base + struct.unpack_from("<I", self.data, self.header + 24 + 16)[0]
        self.sections = []                                      # (name, start, size in memory, offset, size in the file)
        for i in range(count):
            at = self.table + 40 * i
            size, start, held, offset = struct.unpack_from("<IIII", self.data, at + 8)
            self.sections.append((self.data[at:at + 8].rstrip(b"\0").decode(), self.base + start, size, offset, held))

    def offset(self, address):
        for _, start, _, offset, held in self.sections:
            if start <= address < start + held:
                return offset + address - start
        return None

    def section(self, address):
        for name, start, size, _, held in self.sections:
            if start <= address < start + max(size, held):
                return name
        return None

    def read(self, address, size):
        """That many bytes; memory the file doesn't hold is zero. None outside the program."""
        at = self.offset(address)
        if at is None:
            return bytes(size) if self.section(address) else None
        return bytes(self.data[at:at + size])

    def word(self, address):
        data = self.read(address, 4)
        return struct.unpack("<I", data)[0] if data and len(data) == 4 else None

    def text(self, address):
        at = self.offset(address)
        return self.data[at:self.data.index(0, at)].decode("latin1")

    def imports(self):
        """{name: address of the slot that holds the function's address}"""
        table, = struct.unpack_from("<I", self.data, self.header + 24 + 96 + 8)
        found, at = {}, self.base + table
        while self.word(at + 12):
            slot = self.base + self.word(at + 16)
            look = self.base + (self.word(at) or self.word(at + 16))
            while (entry := self.word(look)):
                if not entry >> 31:
                    found[self.text(self.base + entry + 2)] = slot
                look, slot = look + 4, slot + 4
            at += 20
        return found

    def relocations(self):
        """{page: addresses in it that the loader changes}; empty for the exe, which has none"""
        start, size = struct.unpack_from("<II", self.data, self.header + 24 + 96 + 40)
        pages, at, end = collections.defaultdict(list), self.base + start, self.base + start + size
        while size and at < end:
            page, block = struct.unpack("<II", self.read(at, 8))
            for word in struct.unpack(f"<{(block - 8) // 2}H", self.read(at + 8, block - 8)):
                if word >> 12 == 3:
                    pages[self.base + page >> 12].append(self.base + page + (word & 4095))
            at += block
        return pages


class Section:
    def __init__(self, name, data, relocations, flags):
        self.name, self.data, self.relocations, self.flags = name, data, relocations, flags

    @property
    def code(self):
        return bool(self.flags & 0x20)

    @property
    def alignment(self):
        return 1 << max(0, (self.flags >> 20 & 15) - 1)


class Symbol:
    def __init__(self, name, value, section, kind, storage):
        self.name, self.value, self.section, self.storage = name, value, section, storage
        self.function = kind == 0x20
        self.external = storage in (2, 105)                      # 105: a weak one


ABSOLUTE, IMAGE_OFFSET, RELATIVE = 6, 7, 20                     # the kinds of relocation


class Object:
    """An object file: its sections, counted from 1, and its symbols by number."""

    def __init__(self, path):
        self.path = path
        data = open(path, "rb").read()
        _, sections, _, symbols, count, optional, _ = struct.unpack_from("<HHIIIHH", data)
        strings = symbols + 18 * count

        def name(raw):
            if raw[:4] != b"\0\0\0\0":
                return raw.rstrip(b"\0").decode("latin1")
            at = strings + struct.unpack("<I", raw[4:])[0]
            return data[at:data.index(b"\0", at)].decode("latin1")

        self.sections = [None]
        for i in range(sections):
            at = 20 + optional + 40 * i
            _, _, size, raw, relocations, _, many, _, flags = struct.unpack_from("<IIIIIIHHI", data, at + 8)
            title = data[at:at + 8].rstrip(b"\0").decode("latin1")
            if flags & 0x01000000:
                many, = struct.unpack_from("<I", data, relocations)
            self.sections.append(Section(
                title, data[raw:raw + size] if raw else bytes(size),
                sorted(struct.unpack_from("<IIH", data, relocations + 10 * k) for k in range(many)), flags))
        self.symbols, i = {}, 0
        while i < count:
            at = symbols + 18 * i
            value, section, kind, storage, extra = struct.unpack_from("<IhHBB", data, at + 8)
            self.symbols[i] = Symbol(name(data[at:at + 8]), value, section, kind, storage)
            i += 1 + extra
