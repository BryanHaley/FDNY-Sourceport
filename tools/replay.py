"""replay.py <original game folder> <run folder> <exe> [dll...]: plays the recorded game on our build and compares every
frame's state with the original's, and the pictures of some.

The recording and the original's state log are in the original folder's tas\\ (recording.fdnytas, recording.record.log).
The game is played by fdny_tas (dinput8.dll). It hooks functions by address, so each of our files comes with a .places
file that says where they are now. The modern build plays recordings by itself (--own).

What to compare with comes from playing the original once, in replay-original beside the run folder: its pictures, and a
state log by the same fdny_tas. That run has to be as the recording's log says, except for world_hash, which is another
number since fdny_tas 0.6.0.

A few pixels differ from run to run, in smoke and water, so a picture may differ a little. The modern build draws with
OpenGL and more colours, so there only pixels count that are off by more than 8 of 255.

  --drawn      show every frame, at normal speed, in a window that can be seen (about 3 minutes)
  --visible    show the window; otherwise the game runs on a desktop of its own
  --own        the build can play recordings itself
  --hook FILE  another dinput8.dll than the original folder's
  --apart N    how much of a picture may differ, in percent (0.1)"""
import argparse
import ctypes
import os
import re
import shutil
import struct
import subprocess
import sys
import time
from ctypes import wintypes

GAME = "FDNYFirefighter.exe"
LINKED = 0x3C88E972                                             # when the original was
PLACE = {"FDNYFirefighter.exe": "", "Genesis.dll": "", "D3DDrv.dll": "Drivers"}
SHOTS = [5, 60, 150, 300, *range(600, 9690, 350)]                # the frames whose pictures are compared
SHARED = ("Data",)                                              # big and only read: linked, not copied
kernel, user = ctypes.WinDLL("kernel32", use_last_error=True), ctypes.WinDLL("user32", use_last_error=True)


def mark(file):
    """Makes one of our files one that fdny_tas takes."""
    with open(file, "r+b") as exe:
        exe.seek(60)
        header, = struct.unpack("<I", exe.read(4))
        if os.path.basename(file) == GAME:                      # fdny_tas knows the game by the time it was linked
            exe.seek(header + 8)
            exe.write(struct.pack("<I", LINKED))
        exe.seek(header + 94)                                   # nothing goes to a random address
        exe.write(b"\0")


def prepare(original, run, files, hook, own=False):
    """A folder with the original game and our files in it."""
    os.makedirs(run, exist_ok=True)
    for name in os.listdir(original):
        there, here = os.path.join(original, name), os.path.join(run, name)
        if own and name.lower() in ("dinput8.dll", "fmod.dll", "genesis.dll"):  # they are in the exe
            continue
        if name in SHARED:
            if not os.path.isdir(here):
                subprocess.run(["cmd", "/c", "mklink", "/J", here, there], check=True, stdout=subprocess.DEVNULL)
        elif os.path.isdir(there):
            shutil.copytree(there, here, dirs_exist_ok=True)
        else:
            shutil.copy(there, here)
    for file in files:
        copy = os.path.join(run, PLACE.get(os.path.basename(file), ""), os.path.basename(file))
        shutil.copy(file, copy)
        if not own:
            mark(copy)
    if hook and not own:
        shutil.copy(hook, os.path.join(run, "dinput8.dll"))


def address_map(files):
    """What fdny_tas reads to find the functions: old address, new address, and "c" when only the start is the same."""
    lines = []
    for file in sorted(files, key=lambda f: os.path.basename(f) != GAME):
        if os.path.basename(file) != GAME:
            lines.append(f"[{os.path.basename(file)}]")
        rows = {}
        for line in open(file + ".places"):
            if line.strip() == "replaced":                      # nothing of the original is left
                lines.append("replaced")
                continue
            old, new, *kind = line.split()
            rows[int(old, 16)] = (int(new, 16), "" if kind == ["same"] else " c")
        lines += [f"{old:x} {new:x}{kind}" for old, (new, kind) in sorted(rows.items())]
    return "\n".join(lines) + "\n"


class Startup(ctypes.Structure):
    _fields_ = [("size", wintypes.DWORD), ("r1", wintypes.LPWSTR), ("desktop", wintypes.LPWSTR), ("title", wintypes.LPWSTR)] \
        + [(f"n{i}", wintypes.DWORD) for i in range(8)] + [("w1", wintypes.WORD), ("w2", wintypes.WORD)] \
        + [(f"p{i}", wintypes.HANDLE) for i in range(4)]


class Process(ctypes.Structure):
    _fields_ = [("process", wintypes.HANDLE), ("thread", wintypes.HANDLE), ("id", wintypes.DWORD), ("tid", wintypes.DWORD)]


class Throttling(ctypes.Structure):
    _fields_ = [("version", wintypes.ULONG), ("control", wintypes.ULONG), ("state", wintypes.ULONG)]


def start(exe, folder, environment, hidden):
    kernel.SetErrorMode(0x0001 | 0x0002 | 0x8000)               # a crash ends the game, instead of showing a message
    startup, made = Startup(), Process()
    startup.size = ctypes.sizeof(startup)
    if hidden:
        user.CreateDesktopW.restype = wintypes.HANDLE
        user.CreateDesktopW("fdny-replay", None, None, 0, 0x10000000, None)
        startup.desktop = "fdny-replay"
    block = ctypes.create_unicode_buffer("".join(f"{k}={v}\0" for k, v in sorted(environment.items())) + "\0")
    if not kernel.CreateProcessW(exe, None, None, None, False, 0x400, block, folder, ctypes.byref(startup), ctypes.byref(made)):
        sys.exit(f"The game didn't start: error {ctypes.get_last_error()}")
    process = wintypes.HANDLE(made.process)
    # Windows gives programs that can't be seen coarse timers, unless told not to.
    kernel.SetProcessInformation(process, 4, ctypes.byref(Throttling(1, 5, 0)), 12)
    return process


def wait(process, log, crashes, limit):
    """Until the game ends. One that crashed or hasn't written a frame for a minute is stopped."""
    began = moved = time.time()
    size, why = -1, None
    while kernel.WaitForSingleObject(process, 300) != 0:
        now = os.path.getsize(log) if os.path.exists(log) else 0
        if now != size:
            size, moved = now, time.time()
        if os.path.exists(crashes) and b"EXCEPTION C0" in open(crashes, "rb").read():
            why = "it crashed"
        elif time.time() - moved > 60:
            why = "it stopped making frames"
        elif time.time() - began > limit:
            why = f"it wasn't finished after {limit} seconds"
        if why:
            time.sleep(0.5)
            kernel.TerminateProcess(process, 99)
            kernel.WaitForSingleObject(process, 5000)
            break
    code = wintypes.DWORD()
    kernel.GetExitCodeProcess(process, ctypes.byref(code))
    return why, code.value, time.time() - began


def frames(path):
    """The names of a state log's fields, and every frame's values, without each line's own hash."""
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    rows = [line.split("|")[0].split() for line in lines]
    return rows[0][1:] if rows[0][0] == "#" else [n.lstrip("#") for n in rows[0]], [r for r in rows[1:] if r]


def compare(ours, original, ignored=()):
    names, wanted = frames(original)
    _, got = frames(ours)
    for ours_row, row in zip(got, wanted):
        wrong = [f"{names[i]} is {ours_row[i] if i < len(ours_row) else None}, should be {row[i]}"
                 for i in range(len(row)) if names[i] not in ignored and (i >= len(ours_row) or ours_row[i] != row[i])]
        if wrong or len(ours_row) != len(row):
            return f"frame {row[0]}: " + "; ".join(wrong[:6])
    if len(got) != len(wanted):
        return f"{len(got)} frames were played; the original has {len(wanted)}"
    return None


def explain(crashes, files):
    """The lines about a crash, with the names of our functions."""
    from symbols import Symbols
    names = Symbols().functions
    places = sorted((int(l.split()[1], 16), int(l.split()[0], 16)) for l in open(files[0] + ".places") if "call" not in l)

    def name(m):
        at = int(m[1], 16) + 0x400000
        new, old = max((p for p in places if p[0] <= at), default=(0, 0))
        return f"[{names.get(old, hex(old))}+{at - new:x}]" if at - new < 0x8000 else m[0]
    for line in [l for l in open(crashes, encoding="latin1") if "EXCEPTION C0" in l][:2]:
        print("  " + re.sub(r"FDNYFirefighter\.exe\+([0-9A-Fa-f]+)", name, line.strip())[:1500])


def colors(bitmap):
    """The size of a BMP file's picture, and its colours in 8 bits each. The original's have 5."""
    width, height, bits = *struct.unpack_from("<2i", bitmap, 18), struct.unpack_from("<H", bitmap, 28)[0]
    data = bitmap[struct.unpack_from("<I", bitmap, 10)[0]:]
    if bits == 16:
        wide = [bytes((c & 31) * 255 // 31 for c in (n, n >> 5, n >> 10)) for n in range(1 << 15)]
        data = b"".join(map(wide.__getitem__, (n & 0x7fff for n, in struct.iter_unpack("<H", data))))
    return (width, height), data


def visible_difference(ours, wanted):
    """How many percent of the pixels are off by more than 8 of 255 in some colour. The modern build draws with 8 bits each."""
    (size, ours), (wanted_size, wanted) = colors(ours), colors(wanted)
    if size != wanted_size:
        return 100
    off = {i // 3 for i, d in enumerate(map(int.__sub__, ours, wanted)) if d > 8 or d < -8}
    return 100 * len(off) / (size[0] * size[1])


def pictures(run, original, apart, own):
    """The first of the pictures that differs by more than that percentage, and how much they differ at most."""
    most = 0
    for frame in SHOTS:
        ours, wanted = (os.path.join(folder, "tas", f"shot_{frame:05}.bmp") for folder in (run, original))
        if not os.path.exists(ours):
            return f"there is no picture of frame {frame}", 0
        ours, wanted = open(ours, "rb").read(), open(wanted, "rb").read()
        if own:
            percent = visible_difference(ours, wanted)
        elif len(ours) != len(wanted):
            return f"the picture of frame {frame} has another size", 0
        else:
            both = (int.from_bytes(ours, "little") ^ int.from_bytes(wanted, "little")).to_bytes(len(ours), "little")
            percent = 100 * (len(both) - both.count(0)) / len(both)
        if percent > apart:
            return f"{percent:.2f}% of the picture of frame {frame} differs", percent
        most = max(most, percent)
    return None, most


def play(a, run, files, wanted, ignored=()):
    """Plays the recording. What went wrong, and how long it took. wanted: the state log it should give."""
    own = a.own and bool(files)
    prepare(a.original, run, files, a.hook, own)
    tas, name = os.path.join(run, "tas"), "replay"
    log, crashes = os.path.join(tas, name + ".log"), os.path.join(run, "fdnytas.log")
    for old in (log, crashes, *(os.path.join(tas, f"shot_{frame:05}.bmp") for frame in SHOTS)):
        if os.path.exists(old):
            os.remove(old)
    script = open(os.path.join(tas, "recording.fdnytas"), encoding="utf-8").read()
    script, changed = re.subn(r"(?m)^demo .*$", "demo " + name, script)
    if not changed:
        script = re.sub(r"(?m)^(version .*)$", r"\1\ndemo " + name, script, count=1)
    open(os.path.join(tas, name + ".fdnytas"), "w", encoding="utf-8").write(script)
    if not own:
        open(os.path.join(tas, name + ".map"), "w").write(address_map(files))
    environment = {k: v for k, v in os.environ.items() if not k.startswith("FDNYTAS_")}
    environment.update(FDNYTAS_MODE="play", FDNYTAS_FILE=f"tas\\{name}.fdnytas", FDNYTAS_EXIT="1", FDNYTAS_FASTFORWARD="max",
                       FDNYTAS_MAP=f"tas\\{name}.map")
    environment["FDNYTAS_SHOTS"] = ",".join(map(str, SHOTS))
    if a.drawn:
        del environment["FDNYTAS_FASTFORWARD"]
    else:
        environment["FDNYTAS_NOPRESENT"] = "1"
    process = start(os.path.join(run, GAME), run, environment, not (a.visible or a.drawn))
    why, code, seconds = wait(process, log, crashes, a.limit or (1800 if a.drawn else 300))
    if os.path.exists(crashes) and "crashed" in (why or ""):
        explain(crashes, files)
    if not os.path.exists(log):
        return f"no frames were played; the game ended with code {code:#x}. See {crashes}", seconds
    wrong = compare(log, wanted, ignored)
    return "; ".join(x for x in (why, wrong) if x), seconds


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("original")
    parser.add_argument("run")
    parser.add_argument("files", nargs="+")
    parser.add_argument("--hook")
    parser.add_argument("--own", action="store_true")
    parser.add_argument("--drawn", action="store_true")
    parser.add_argument("--visible", action="store_true")
    parser.add_argument("--apart", type=float, default=0.1)
    parser.add_argument("--limit", type=int)
    a = parser.parse_args()
    a.original, run = os.path.abspath(a.original), os.path.abspath(a.run)
    original = os.path.join(os.path.dirname(run), "replay-original")
    last, hook = os.path.join(original, "tas", f"shot_{SHOTS[-1]:05}.bmp"), a.hook or os.path.join(a.original, "dinput8.dll")
    if not os.path.exists(last) or os.path.getmtime(last) < os.path.getmtime(hook):
        print("Playing the original once, to compare with", flush=True)
        if wrong := play(a, original, [], os.path.join(a.original, "tas", "recording.record.log"), {"world_hash"})[0]:
            print("FAIL: the original itself: " + wrong)
            return 1
    wrong, seconds = play(a, run, a.files, os.path.join(original, "tas", "replay.log"))
    if wrong:
        print("FAIL: " + wrong)
        return 1
    wrong, most = pictures(run, original, a.apart, a.own)
    if wrong:
        print("FAIL: all frames are as in the original, but " + wrong)
        return 1
    print(f"PASS: all {len(frames(os.path.join(run, 'tas', 'replay.log'))[1])} frames are as in the original, and {len(SHOTS)} "
          f"pictures to within {most:.2f}% ({seconds:.0f} seconds{', drawn' if a.drawn else ''}).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
