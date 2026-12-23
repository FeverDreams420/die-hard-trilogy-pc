#!/usr/bin/env python3
"""Copy the Die Hard (DH1) game sources from a checkout of the decomp.

    python tools/import_decomp.py <decomp checkout>

The decomp keeps the C byte-matching against the original EXE; this port
takes those files and changes them freely for a native build. Run the script
again to pick up newer decomp work, then re-apply the port's changes (git
shows them as a diff against the previous import).

Only game code and game headers are copied. The PsyQ libraries (psyq.c) and
the light-gun library (gun.c) are replaced by PsyZ and port stubs, and the
decomp's toolchain headers (common.h, types.h, gte.h, include_asm.h, psyq/)
have port versions in include/. The decomp's local copies of PsyQ
declarations are then removed (tools/strip_sdk_decls.py), and
tools/gen_game_header.py writes include/dh1.h, one prototype per game
function, in place of the files' own declarations. That step needs a
configured build (cmake -B build).
"""

import shutil
import subprocess
import sys
from pathlib import Path

GAME_FILES = [
    "main.c", "dh1.c", "draw.c", "draw_2.c",
    "dh1_2.c", "dh1_2b.c", "dh1_2c.c", "dh1_2d.c", "dh1_2e.c", "dh1_2f.c",
    "dh1_3.c", "end.c", "end_2.c", "end_3.c",
]
GAME_HEADERS = ["task.h"]


def main() -> int:
    if len(sys.argv) != 2:
        print(__doc__.strip().splitlines()[2].strip())
        return 2
    decomp = Path(sys.argv[1]).resolve()
    port = Path(__file__).resolve().parent.parent
    if not (decomp / "src" / "dh1" / "main.c").is_file():
        print(f"{decomp} does not look like a decomp checkout")
        return 1

    for name in GAME_FILES:
        shutil.copyfile(decomp / "src" / "dh1" / name, port / "src" / "dh1" / name)
    for name in GAME_HEADERS:
        shutil.copyfile(decomp / "include" / name, port / "include" / name)

    subprocess.run([sys.executable, str(port / "tools" / "strip_sdk_decls.py")]
                   + [str(port / "src" / "dh1" / n) for n in GAME_FILES], check=True)
    # needs a configured build: clang parses the game files
    subprocess.run([sys.executable, str(port / "tools" / "gen_game_header.py")], check=True)

    rev =subprocess.run(["git", "-C", str(decomp), "rev-parse", "HEAD"],
                         capture_output=True, text=True, check=True).stdout.strip()
    dirty = subprocess.run(["git", "-C", str(decomp), "status", "--porcelain", "src/dh1", "include"],
                           capture_output=True, text=True, check=True).stdout.strip()
    (port / "src" / "dh1" / "IMPORTED_FROM").write_text(
        f"{rev}{' (with local changes)' if dirty else ''}\n")
    print(f"imported {len(GAME_FILES)} files from {rev[:10]}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
