# Die Hard Trilogy PC

A native 64-bit PC port of Die Hard (the first game of Die Hard Trilogy, PS1,
1996), built from decompiled C
with [PsyZ](https://github.com/khasinski/parasite-eve-psyz) standing in for
Sony's PsyQ libraries.

**Status: playable, early.** All levels run, but have had little play. See
[docs/status.md](docs/status.md).

No game data is included. You need your own copy of the game.

## Build

Requires Git, CMake 3.21 or newer, Ninja and Clang (or GCC).

```sh
git clone --recurse-submodules https://github.com/FeverDreams420/die-hard-trilogy-pc
cd die-hard-trilogy-pc
git -C third_party/psyz submodule update --init --depth 1 external/SDL
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=clang
cmake --build build
```

## Run

```sh
build/die-hard "path/to/Die Hard Trilogy (USA) (Rev 1).cue"
```

The keyboard stands in for the PS1 pad (a gamepad works too):

| PS1 | Key |
| --- | --- |
| D-pad | Arrow keys |
| Cross, Circle, Square, Triangle | X, D, Z, S |
| L1, L2, R1, R2 | Q, W, R, E |
| Start, Select | Enter, Backspace |

Esc closes the game.

Options, Save to Slot in the pause menu saves the game. The memory cards are the
folders `bu00` (left) and `bu10` (right) in the folder you start the game from.

## Layout

| Path | What |
| --- | --- |
| `src/dh1/` | Game code, imported from decompiled C |
| `src/port/` | Native entry point and port glue |
| `include/` | Port versions of the shared headers (`common.h`, `types.h`, `gte.h`, `psyq/`) and the game headers |
| `tools/import_decomp.py` | Copies the game C from a decompilation checkout and strips its local PsyQ declarations (`tools/strip_sdk_decls.py`) |
| `third_party/psyz/` | PsyZ (submodule) |

The decompiled C is written to match the original executable; this
repository changes the code freely for a native build. To pick up a newer
version of it, run `python tools/import_decomp.py <decomp checkout>` and re-apply the
port's changes, which git shows as a diff against the previous import.
