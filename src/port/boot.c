/*
 * The part of the boot chain that DH1.EXE depends on.
 *
 * On the disc SLUS_001.19 starts first. It leaves two blocks in low memory
 * that every later program uses: the position and size of the data files, by
 * number, and the settings with eight player records. BOOT.EXE and LOADER.EXE
 * (the menu to choose a game) then lead to DH1.EXE. The port starts DH1
 * directly, so it fills in those blocks itself, with the names and default
 * values read from the player's own SLUS_001.19.
 */

#include <psyz.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <libcd.h>
#include "boot.h"
#include "card.h"

#define SLUS_LOAD_ADDR 0x8001D500u
#define SLUS_FILE_SIZE 602112

#define FILE_COUNT 136
#define FILE_NAMES 0x8009C434u     /* char[FILE_COUNT][24] */
#define SCORE_NAMES 0x8009BFF4u    /* char[3 games][10][10] */
#define DEFAULT_CONTROLS 0x8009C120u /* u16[3 games][16] */
#define DEFAULT_LIVES 0x800AF978u  /* u16[3 games] */

#define PLAYER_SIZE 0x2F0
#define PLAYER_COUNT 8

_Alignas(16) u8 low_memory[0x3000];

static void put16(u8 *p, int v) {
    s16 x = (s16)v;
    memcpy(p, &x, 2);
}

static void put32(u8 *p, s32 v) { memcpy(p, &v, 4); }

/* The ten best scores of one game: next entry, score, name. */
static void default_scores(u8 *p, const char *names) {
    int i;

    for (i = 0; i < 10; i++) {
        put16(p + i * 20, i + 1);
        put32(p + i * 20 + 4, (100 - i) * 100 + i);
        strncpy((char *)p + i * 20 + 8, names + i * 10, 10);
    }
    put16(p + 0xC8, 9);
    put16(p + 0xCA, 0);
    put16(p + 0xCC, -1);
}

static void default_settings(const u8 *slus) {
    u8 *s = low_memory + 0x1000;
    int i, game;

#define SLUS(addr) (slus + 0x800 + ((addr) - SLUS_LOAD_ADDR))
    for (i = 0; i < PLAYER_COUNT; i++) {
        u8 *p = s + i * PLAYER_SIZE;
        for (game = 0; game < 3; game++) {
            memset(p + 2 + game * 10, 0, 10);
            p[2 + game * 10 + 1] = SLUS(DEFAULT_LIVES)[game * 2];
            default_scores(p + 0x20 + game * 0xD0,
                           (const char *)SLUS(SCORE_NAMES) + game * 100);
            memcpy(p + 0x290 + game * 0x20, SLUS(DEFAULT_CONTROLS) + game * 0x20, 0x20);
        }
    }
    put16(s + 0x1780, 0);      /* current player */
    put16(s + 0x1784, 0xC00);  /* volumes */
    put16(s + 0x1786, 0xC00);
    put16(s + 0x1788, 0x1000);
    put16(s + 0x178A, 1);      /* NTSC */
    put16(s + 0x178C, 0);
    put16(s + 0x178E, 0);
}

/* DH1_LEVEL=<1 to 24> in the environment, for testing: the first player has a
 * saved game at that stage, counting the bonus stages. It holds what a new
 * game starts with and one rescued hostage, without which the game skips the
 * bonus stages. DH1_WEAPON=<1 to 6> gives another weapon, with more ammunition
 * and all kinds of grenades. func_800685FC reads these fields. */
static void test_save(int level) {
    u8 *p = low_memory + 0x1000;
    int weapon = getenv("DH1_WEAPON") != NULL ? atoi(getenv("DH1_WEAPON")) : 0;
    int custom = weapon >= 1 && weapon <= 6;

    if (level < 1 || level > 24) {
        return;
    }
    p[3] = 2 | (custom ? 5 : 2) << 3; /* lives, grenades of the first kind */
    p[4] = (u8)(level - 1);
    p[6] = (u8)(custom ? weapon | 5 << 3 : 1); /* weapon, second kind */
    p[7] = (u8)(custom ? 5 << 3 : 0);          /* armour, third kind */
    put16(p + 0x296, 1);                       /* hostages */
    put16(p + 0x298, custom ? 200 : 15);       /* ammunition */
}

int Port_BootSetup(void) {
    CdlFILE file;
    u8 *slus;
    int i, sectors = (SLUS_FILE_SIZE + 2047) / 2048;

    if (CdSearchFile(&file, "\\SLUS_001.19;1") == NULL || file.size != SLUS_FILE_SIZE ||
        (slus = malloc((size_t)sectors * 2048)) == NULL) {
        fprintf(stderr, "This is not a Die Hard Trilogy (USA, Rev 1) disc.\n");
        return -1;
    }
    CdControlB(CdlSetloc, (u_char *)&file.pos, NULL);
    if (CdRead(sectors, (u_long *)slus, CdlModeSpeed) == 0) {
        fprintf(stderr, "SLUS_001.19 could not be read.\n");
        free(slus);
        return -1;
    }
    for (i = 0; i < FILE_COUNT; i++) {
        char name[25];
        u8 *e = low_memory + i * 24;

        memcpy(name, SLUS(FILE_NAMES) + i * 24, 24);
        name[24] = 0;
        /* A few names are not on the disc; their size stays 0. */
        if (CdSearchFile(&file, name) != NULL) {
            memcpy(e, &file.pos, 4);
            put32(e + 4, (s32)file.size);
        }
    }
    default_settings(slus);
    Port_LoadSave(low_memory + 0x1000);
    if (getenv("DH1_LEVEL") != NULL) {
        test_save(atoi(getenv("DH1_LEVEL")));
    }
    free(slus);
    return 0;
}
