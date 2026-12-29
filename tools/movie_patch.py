"""Makes a patch that turns one of the disc's movies into the converted one, for modern/movies.

    python tools/movie_patch.py End.avi End.ogv modern/movies/End.patch

It works in both directions: with the patch in place of the converted movie, it gives that movie. modern/movie_patch.cpp has the
sizes and MD5 sums of the files, and says how it works."""
import hashlib
import sys


def md5(data):
    return hashlib.md5(data).digest()


def change(original, data):
    blocks = (len(data) + 15) // 16
    mask, masks = md5(original), []
    for i in range(blocks):
        mask = md5(mask + original[i * len(original) // blocks:(i + 1) * len(original) // blocks])
        masks.append(mask)
    return bytes(a ^ b for a, b in zip(data, b"".join(masks)))


if __name__ == "__main__":
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    with open(sys.argv[1], "rb") as original, open(sys.argv[2], "rb") as movie:
        patch = change(original.read(), movie.read())
    with open(sys.argv[3], "wb") as file:
        file.write(patch)
