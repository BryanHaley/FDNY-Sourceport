# FDNY Sourceport

Decompiled FDNY.exe + Genesis3D Open Source release.

## FDNY.exe Match

| | Functions | Of 2864 |
|---|---|---|
| Exact | 2109 | 73.6% |
| Half or more | 2733 | 95.4% |
| Source given | 2855 | 99.7% |

The other 9 of the 2864 are in the original count but not in this build's list of functions, so they have no source here and the exe keeps the original's code for them. One function, 0x0042BEF0, is written as inline assembly and isn't counted as exact.

Inexact functions, by how much of their code matches:

- 90-99%: 79
- 80-89%: 139
- 70-79%: 156
- 60-69%: 134
- 50-59%: 115
- under 50%: 122

`match-report.csv` has every function. Its last column is a separate check that ran each function beside the original's on made-up input: "Different" there means the two did something different on at least one of those inputs, some of which the game would never give.

## Compiling

TBD
