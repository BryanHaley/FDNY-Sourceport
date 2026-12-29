"""Which name belongs to which address: names.csv for the game, library.csv for the compiler's library.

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
