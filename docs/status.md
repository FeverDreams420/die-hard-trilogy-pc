# Port status

Built from decompiled C (all 666 DH1 game functions). The port builds, starts and is playable: loading screen, title
menu with its movie, demo, New Game, Level 1 with enemies, weapons, grenades,
pick-ups, exploding cars, radar, aiming windows, pause and options menus, death
and Game Over. It aims to behave exactly as on the PS1; improvements come later.

## Not checked or not done yet

- All 24 stages load and run for half a minute of scripted play, and the stage
  change, the bonus stages and the ending work, but nobody has played a stage
  from start to finish by hand. Bosses are untested.
- Sound and music run without errors, but nobody has compared them with the PS1.
- No side-by-side comparison with the PS1 version (colours, fog, speed) yet.
- The window can stay still for a few seconds while the game loads.
- `gun.c` (light-gun library, 35 functions) is left out; DH1 runs without it.
- Exit ends the program: the trilogy's menu and the credits are other
  executables.

## Checks

- `python tools/check_views.py` compares the structs that describe the same
  memory (see "One object, many structs"). It ends with 54 differences that are
  known to be harmless: slots that hold a pointer in one state and a number in
  another, converters that read the disc layout and write the native one, and
  objects the tool takes for each other because they share a list.
- A build with `-fsanitize=address` finds writes past the end of a global. It
  is clean for two minutes of menu, movie, demo and Level 1, for half a
  minute of scripted play in each stage (the six weapons spread over them), and
  for most of the stage changes.
- A crash prints the function names' addresses; `python tools/crash.py
  build/die-hard.exe < log` turns them into names and lines.
  `DH1_STACK_AFTER=<seconds>` prints where the game is, to find a hang.
- `DH1_LEVEL=<1 to 24>` gives the first player a saved game at that stage, so
  Continue Game starts there. The five bonus stages count: 4, 9, 14, 19, 23.
  `DH1_WEAPON=<1 to 6>` chooses the weapon.
- `DH1_TOUR=<seconds>` plays each stage for that long, then starts the bomb
  countdown and completes the stage the way reaching the lift does
  (`src/port/tour.c`).

## How the port differs from the PS1 code

Pointers the game keeps in 32-bit variables become real pointer types:

- **Object pool.** Object data comes from three pools of fixed-size blocks
  (0x400, 0x200, 0x168 bytes) cut from one arena (`func_80020F08`). Blocks
  are now `POOL_SCALE` (2) times their PS1 size, and requests are still
  matched against the PS1 sizes. A pointer field and its padding take at most
  twice their PS1 bytes, so no object outgrows its block, and allocation
  sizes at the call sites stay as they are.
- **Pointer tables with named entries.** The task slot table (128 pointers at
  `0x801F7D24`) is `D_801F7D24_slots`; the 20 symbols the decomp gives its
  entries are typed macros over it (`tools/slot_table.py`). The model table
  `D_801D70F0` is `u8 *[128]`, and its named entries (`D_801D7238` = entry
  82, ...) are written as indexes.
- **Fields and globals.** Fields that receive these pointers were retyped
  with `tools/retype_fields.py` (the object model pointer at 0x20 in 15
  struct copies, menu data at 0x18, ...). `D_801C08F8` (object table),
  `D_800A32B4` (level cell lists, now its own 32x32 array instead of space
  in the level file), `D_800A2FDC` and the arena allocator use pointers.
  Parameters that carried pointers as integers (`func_8004F364`,
  `func_8005EA78`, `func_8006A108`/`func_8006A290`, the memory card name in
  `func_80069C3C`/`func_80069C84`) take pointer types.

Data loaded from disc with pointers inside. Model faces and the level map
store vertex and face indexes in 32-bit fields, and on the PS1 the loaders
turn them into pointers in place. Native faces are larger (40 bytes instead
of 20), so the loaders now read the disc layout and write native structs
(`include/model.h`):

- **Models** (`func_8003219C`). Each model becomes a `ModelHead` plus native
  faces and vertices; the faces start at `MODEL_FACES(model)` (byte 16, not
  8), and every reader that added 8 uses it. A triangle's fourth vertex is
  `TRI_VERT`. The game converts the base pack's models into the space at the
  start of the pack it is reading from; across the five `CON1` base packs
  the native output always stays at least 269,912 bytes behind the source,
  and needs 38,940 more bytes of heap than on the PS1.
- **Level map** (`func_8003EAE0`). Faces and grid cells are built in a
  buffer of their own (up to 634 KB), replaced on each map load; the
  vertices stay in the level file. The disc layout (header, faces, 12-byte
  cells, vertices) matches the section size in all 24 `CON2` level packs,
  and every index is in range.
- **Animation table** (`func_800248D4`): a native table of pointers beside
  the file's table of offsets.
- **Title models** go in `D_80013000`, a buffer twice the size of the PS1's
  free RAM below the executable (0x80013000, fixed address on the PS1). A
  converted model is always less than twice its PS1 size.
- The structs that still described faces as padding (`Unk80032344_Face`,
  `Unk80067A30_Prim`) and the model header in `dh1_2e.c` have their real
  fields, and the floor loop in `func_80040620` no longer walks faces in
  0x14-byte steps.

Code that reads a struct through raw byte offsets (`*(s16 *)((u8 *)obj +
0x24)`) is the hazard of retyped fields: the compiler can't flag it, so check
for it whenever a struct with pointer fields is touched.

Ordering tables and primitives follow PsyZ's porting guide: an OT entry is
`OT_TYPE` and every primitive starts with `O_TAG`, both 16 bytes instead of
4.

- **Ordering tables.** The frame tables (`D_800A8078[i].ot`, also reached
  as `D_800A80E8` / `D_800B5D10`, now written as the fields), the current
  table `D_800A32E4` and the 73 locals that walk it are `OT_TYPE`. The
  6-entry sub-table `D_800A2FAC` is addressed by entry (the PS1 code used
  byte offsets 4, 8 and 0x14). The two hand-made links in `dh1.c` use
  `addPrim`; the original also stores the length 9 in the top byte of the
  OT entry (`sb` at 0x80029570), which would corrupt a 64-bit address and is
  left out.
- **Primitives.** The 54 game-side primitive structs start with `O_TAG`
  (51 had `u32 tag`, 3 split it into `addr[3]` and `len`). After the tag
  their fields match PsyZ's, so they can be passed as PsyZ types; the 32
  warnings about that are only pointer views. Two places built or skipped a
  `DR_MODE` as raw words (`func_80040620`, a 0xC-byte step in `dh1_2e.c`)
  and use the type now.
- **Primitive buffers.** Each frame's quad buffer is `POLY_FT4 buf[0x47E]`
  (0xB3B0 bytes on the PS1, exactly 1150 quads). The mixed primitive buffer
  and the 500 quads after it (0x801D74C0 / 0x801E74C0 on the PS1, BSS by
  address until now) are defined in `main.c`; the mixed area is
  `PRIM_AREA_SIZE`, three times its PS1 size, since an 8-byte PS1
  primitive takes 20 bytes. The split into half buffers in `func_800562CC`
  (`dh1_2f.c`) counts quads instead of bytes.
- **Limits.** The packet limits are pointer comparisons against the frame's
  `unk2874` field (which the game also reads as `D_800AA8EC`, a struct
  alias at the same address, now gone). One limit in `func_80050A98` is
  `D_800AA8EC + 0x478`, 0x474 bytes into the quad buffer (checked in the
  original code); it is kept as at most 29 quads.

One object, many structs. The decomp describes one object through many structs,
each with the fields one function needs and padding for the rest. Natively a
pointer takes 8 bytes, so all of them must have a pointer in the same places, or
their later fields don't line up. The game files are compiled with 4-byte
packing, padding that covers a pointer is written as `void *padXX`, and room
that only exists natively is named `native_...`. `tools/check_views.py --fix`
splits padding where another view has a pointer; look at `--dry` first, since it
sometimes takes two kinds of object for one. It does not see a view of part of
an object, made from the address of a field (`(Sub *)&obj->unk114`); those have
to be compared by hand.

Merged globals. Some names in the decomp are an element or a field of the object
before them. Defined on their own they would cut that object short, so they are
macros into it (`ALIASES` in `tools/define_globals.py`; `D_800A311C`,
`D_800A3120` and `D_800A2F64` are parts of vectors defined in `dh1.c`).

Drawing packets that hold commands instead of a shape (`DR_MODE`, `DR_AREA`)
have 8-byte words in PsyZ, so the game's own structs for them use `u_long`.

Waiting. On the PS1 the frame counter goes up by interrupt. Here that happens
inside `VSync`, so a loop that waits for the counter has to call it.

## Data

No game data is in the repository. At startup the port reads `DH1.EXE` from the
player's disc image (`src/port/exe_data.c`) and fills the game's tables from it:
plain data is copied, pointers are translated through a table of symbols
(`src/port/exe_symbols.c`, made by `tools/gen_exe_data.py`), and models, menus
and function tables are rebuilt with native pointers. The game's 568 globals
without a value are defined in C (`tools/define_globals.py`).

## PS1 functions PsyZ does not have

- Movies: `src/port/stream.c` hands out the frames at the speed of the drive,
  `src/port/vlc.c` unpacks them for the picture decoder.
- `src/port/psyq.c`: the read callback of `CdRead`, and a few GTE and library
  functions.
- `src/port/boot.c`: what `BOOT.EXE` leaves in memory for the game.
- `src/port/card.c`: the memory card. DH1 only writes saves; the trilogy's
  start-up program reads them. The port reads the save when it starts, from the
  left card or else the right one, and Continue Game goes on from there.
