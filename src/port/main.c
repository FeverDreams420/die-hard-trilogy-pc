/*
 * Native entry point. On the PS1, BOOT.EXE chains to DH1.EXE, whose start
 * code clears the BSS and calls the game's main(). Here the game's main is
 * compiled as dh1_main (see CMakeLists.txt) and called directly, after the
 * data it expects in memory has been read from the player's disc image.
 */

#include <psyz.h>
#include <stdio.h>
#include <stdlib.h>
#include <libcd.h>
#include <libgpu.h>
#include <psyz/cd.h>
#include <psyz/video.h>
#include "boot.h"
#include "crash.h"
#include "exe_data.h"

void dh1_main(void);

int main(int argc, char **argv) {
    Port_InstallCrashHandler();
    if (argc != 2) {
        fprintf(stderr, "usage: %s <Die Hard Trilogy disc image (.cue)>\n", argv[0]);
        return 1;
    }
    Psyz_SetTitle("Die Hard");
    if (Psyz_CdSetDiskPath(argv[1]) != 0) {
        fprintf(stderr, "%s could not be opened.\n", argv[1]);
        return 1;
    }
    CdInit();
    if (Port_BootSetup() != 0 || Port_LoadExeData() != 0) {
        return 1;
    }
    /* The game waits for the GPU before it resets it; on the PS1 the programs
     * before it have already set the GPU up. */
    ResetGraph(0);
    dh1_main();
    return 0;
}

/* The PS1 game ends by loading BOOT.EXE, which starts the program with this
 * number: 1 the trilogy's menu, 5 the credits. Neither is part of the port. */
void Port_Exit(int next) {
    (void)next;
    exit(0);
}
