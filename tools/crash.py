#!/usr/bin/env python3
"""Name the functions in a crash report.

    python tools/crash.py build/die-hard.exe < report.txt
"""

import re
import subprocess
import sys

exe = sys.argv[1]
image_base = 0x140000000
for line in sys.stdin:
    m = re.match(r"  \+([0-9A-F]+)$", line.rstrip())
    if not m:
        print(line.rstrip())
        continue
    out = subprocess.run(["llvm-symbolizer", f"--obj={exe}", hex(image_base + int(m[1], 16))],
                         capture_output=True, text=True).stdout.split("\n")
    print("  " + "  <- ".join(f"{out[i]} {out[i + 1].replace(chr(92), '/').split('/')[-1]}"
                              for i in range(0, len(out) - 1, 2) if out[i]))
