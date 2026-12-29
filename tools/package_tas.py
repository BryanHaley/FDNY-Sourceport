"""package_tas.py <zip> <exe> <dll...>: packs fdny_tas together with the plain build.

Everything in the release of fdny_tas that the submodule external/fdny_tas is at goes in as it is. Our files are beside it, with the
map that tells fdny_tas where our functions are (see replay.py) and a .bat file that starts the game with that map."""
import io
import os
import re
import shutil
import subprocess
import sys
import tempfile
import urllib.request
import zipfile

import replay

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SUBMODULE = "external/fdny_tas"
MAP = "fdnytas\\plain.map"
START = f"""@echo off
rem fdny_tas finds the functions of the plain build with this map.
cd /d "%~dp0"
set FDNYTAS_MAP={MAP}
start "" {replay.GAME}
"""
README = """This is fdny_tas with FDNYFirefighter.exe, Genesis.dll and D3DDrv.dll built from the decompiled source.

You need FDNY Firefighter version 2.03. Make a copy of its folder first: this replaces three of its files. Then unpack
everything into the copy, keeping the folders, and start "Start plain game.bat".

Without the .bat file fdny_tas doesn't know where the functions are, and the game only plays normally.
The rest is in INSTALL.txt.
"""


def git(*command):
    return subprocess.run(["git", "-C", ROOT, *command], check=True, capture_output=True, text=True).stdout


def release():
    """The zip that fdny_tas published for the submodule's commit."""
    if not os.path.exists(os.path.join(ROOT, SUBMODULE, ".git")):
        sys.exit("external/fdny_tas is empty. Run: git submodule update --init external/fdny_tas")
    commit = git("-C", SUBMODULE, "rev-parse", "HEAD").strip()
    url = git("config", "-f", ".gitmodules", f"submodule.{SUBMODULE}.url").strip().removesuffix(".git")
    # An annotated tag has a second line for its commit
    tags = re.findall(rf"^{commit}\trefs/tags/(v[^^\s]+)", git("ls-remote", "--tags", url), re.M)
    if not tags:
        sys.exit(f"external/fdny_tas is at {commit[:9]}, which isn't a release. Move it to a commit with a version's tag.")
    url += f"/releases/download/{tags[-1]}/{url.rsplit('/', 1)[1]}-{tags[-1][1:]}.zip"
    print("Taking " + url, flush=True)
    with urllib.request.urlopen(url, timeout=60) as answer:
        return zipfile.ZipFile(io.BytesIO(answer.read()))


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    target, files = sys.argv[1], sys.argv[2:]
    with release() as theirs, tempfile.TemporaryDirectory() as folder, \
            zipfile.ZipFile(target + ".part", "w", zipfile.ZIP_DEFLATED) as out:
        for entry in theirs.infolist():
            out.writestr(entry, theirs.read(entry), zipfile.ZIP_DEFLATED)
        for file in files:
            name = os.path.basename(file)
            copy = shutil.copy(file, folder)
            replay.mark(copy)
            out.write(copy, "/".join(filter(None, (replay.PLACE[name], name))))
        for name, text in ((MAP, replay.address_map(files)), ("Start plain game.bat", START), ("fdnytas\\PLAIN.txt", README)):
            out.writestr(name.replace("\\", "/"), text.replace("\n", "\r\n"))
    os.replace(target + ".part", target)
    print("Made " + target)


if __name__ == "__main__":
    main()
