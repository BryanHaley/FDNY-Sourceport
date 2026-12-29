"""replay.py <original game folder> <run folder> <exe> [dll...]: plays the recorded game on our build and compares every
frame's state with the original's.

The recording and the original's state log are in the original folder's tas\\ (recording.fdnytas, recording.record.log).
The game is played by fdny_tas (dinput8.dll). It hooks functions by address, so each of our files comes with a .places
file that says where they are now. Only world_hash is left out of the comparison, because the original itself doesn't
repeat it.

  --drawn      draw every frame at normal speed's quality, instead of skipping them (much slower)
  --visible    show the window; otherwise the game runs on a desktop of its own
  --hook FILE  another dinput8.dll than the original folder's
  --keep       leave the run folder's pictures and logs of earlier runs"""
import argparse
import ctypes
import os
import re
import shutil
import subprocess
import sys
import time
from ctypes import wintypes

GAME = "FDNYFirefighter.exe"
PLACE = {"FDNYFirefighter.exe": "", "Genesis.dll": "", "D3DDrv.dll": "Drivers"}
IGNORED = {"world_hash"}
SHARED = ("Data",)                                              # big and only read: linked, not copied
kernel, user = ctypes.WinDLL("kernel32", use_last_error=True), ctypes.WinDLL("user32", use_last_error=True)


def prepare(original, run, files, hook):
    """A folder with the original game and our files in it."""
    os.makedirs(run, exist_ok=True)
    for name in os.listdir(original):
        there, here = os.path.join(original, name), os.path.join(run, name)
        if name in SHARED:
            if not os.path.isdir(here):
                subprocess.run(["cmd", "/c", "mklink", "/J", here, there], check=True, stdout=subprocess.DEVNULL)
        elif os.path.isdir(there):
            shutil.copytree(there, here, dirs_exist_ok=True)
        else:
            shutil.copy(there, here)
    for file in files:
        shutil.copy(file, os.path.join(run, PLACE[os.path.basename(file)], os.path.basename(file)))
    if hook:
        shutil.copy(hook, os.path.join(run, "dinput8.dll"))


def address_map(files):
    """What fdny_tas reads to find the functions: old address, new address, and "c" when only the start is the same."""
    lines = []
    for file in sorted(files, key=lambda f: os.path.basename(f) != GAME):
        if os.path.basename(file) != GAME:
            lines.append(f"[{os.path.basename(file)}]")
        rows = {}
        for line in open(file + ".places"):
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


def compare(ours, original):
    names, wanted = frames(original)
    _, got = frames(ours)
    for ours_row, row in zip(got, wanted):
        wrong = [f"{names[i]} is {ours_row[i] if i < len(ours_row) else None}, should be {row[i]}"
                 for i in range(len(row)) if names[i] not in IGNORED and (i >= len(ours_row) or ours_row[i] != row[i])]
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


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("original")
    parser.add_argument("run")
    parser.add_argument("files", nargs="+")
    parser.add_argument("--hook")
    parser.add_argument("--drawn", action="store_true")
    parser.add_argument("--visible", action="store_true")
    parser.add_argument("--limit", type=int)
    a = parser.parse_args()
    a.original, run = os.path.abspath(a.original), os.path.abspath(a.run)
    prepare(a.original, run, a.files, a.hook)
    tas, name = os.path.join(run, "tas"), "replay"
    log, crashes = os.path.join(tas, name + ".log"), os.path.join(run, "fdnytas.log")
    for old in (log, crashes):
        if os.path.exists(old):
            os.remove(old)
    script = open(os.path.join(tas, "recording.fdnytas"), encoding="utf-8").read()
    script, changed = re.subn(r"(?m)^demo .*$", "demo " + name, script)
    if not changed:
        script = re.sub(r"(?m)^(version .*)$", r"\1\ndemo " + name, script, count=1)
    open(os.path.join(tas, name + ".fdnytas"), "w", encoding="utf-8").write(script)
    open(os.path.join(tas, name + ".map"), "w").write(address_map(a.files))
    environment = {k: v for k, v in os.environ.items() if not k.startswith("FDNYTAS_")}
    environment.update(FDNYTAS_MODE="play", FDNYTAS_FILE=f"tas\\{name}.fdnytas", FDNYTAS_EXIT="1", FDNYTAS_FASTFORWARD="max",
                       FDNYTAS_MAP=f"tas\\{name}.map")
    if not a.drawn:
        environment["FDNYTAS_NOPRESENT"] = "1"
    process = start(os.path.join(run, GAME), run, environment, not a.visible)
    why, code, seconds = wait(process, log, crashes, a.limit or (1800 if a.drawn else 300))
    if os.path.exists(crashes) and "crashed" in (why or ""):
        explain(crashes, a.files)
    if not os.path.exists(log):
        print(f"FAIL: no frames were played; the game ended after {seconds:.0f} seconds with code {code:#x}. See {crashes}")
        return 1
    wrong = compare(log, os.path.join(a.original, "tas", "recording.record.log"))
    if why or wrong:
        print("FAIL: " + "; ".join(x for x in (why, wrong) if x))
        return 1
    count = len(frames(log)[1])
    print(f"PASS: all {count} frames are as in the original ({seconds:.0f} seconds{', drawn' if a.drawn else ''}).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
