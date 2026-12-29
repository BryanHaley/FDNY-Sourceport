"""Which name belongs to which address: names.csv for the game, library.csv for the compiler's library,
tests/genesis.csv and tests/d3ddrv.csv for the engine's DLLs.

names.csv has one row for each function and variable of the game. "symbol" is the name the compiler gives it in an object
file; a static function has its file's name and a colon in front. A function's "end" is where its code stops in the
original. The kinds are:
  function  has source here
  made      the compiler makes it: a copy of a template, a destructor nobody wrote. The matching build keeps the original's
  part      a piece of the function in "inside" that the compiler put elsewhere (a catch block, say)
  data      a variable or constant"""
import csv
import os

HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


class Symbols:
    def __init__(self):
        self.address, self.library, self.functions, self.ends = {}, {}, {}, {}
        starts = set()
        for row in csv.DictReader(open(os.path.join(HERE, "names.csv"), encoding="utf-8")):
            address = int(row["address"], 16)
            for symbol in row["symbol"].split():
                self.address[symbol] = address
            if row["kind"] == "data":
                continue
            starts.add(address)
            self.ends[address] = int(row["end"], 16)
            if row["kind"] == "function":
                self.functions[address] = row["name"]
        for row in csv.DictReader(open(os.path.join(HERE, "tools", "library.csv"), encoding="utf-8")):
            address = int(row["address"], 16)
            starts.add(address)
            self.ends[address] = int(row["end"], 16)
            for symbol in row["symbol"].split():
                self.library[symbol] = address
        self.starts = sorted(starts)                            # of all code, the library's too

    def find(self, name, path=""):
        """A game function's or variable's address, or None. The path is the object file that asks."""
        file = os.path.basename(path).split(".")[0]
        return self.address.get(f"{file}:{name}", self.address.get(name))


class EngineSymbols:
    """The same for one of the engine's DLLs. The rest of its names follow from what its functions refer to."""

    def __init__(self, part):
        self.address, self.library, self.functions, self.ends, self.files = {}, {}, {}, {}, {}
        for row in csv.DictReader(open(os.path.join(HERE, "tests", part + ".csv"), encoding="utf-8")):
            address = int(row["address"], 16)
            self.files[row["file"].lower(), row["symbol"]] = address
            self.functions[address] = row["symbol"]
            self.ends[address] = address + int(row["size"])
        names = [name for _, name in self.files]
        self.address = {name: address for (_, name), address in self.files.items() if names.count(name) == 1}
        self.starts = sorted(self.functions)

    def find(self, name, path=""):
        file = os.path.basename(path).split(".")[0].lower()
        return self.files.get((file, name), self.address.get(name))
