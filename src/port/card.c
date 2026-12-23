/*
 * Memory card parts that PsyZ does not cover. PsyZ keeps a card as a folder
 * (bu00 for the left slot, bu10 for the right one) with one file per save.
 *
 * DH1 only writes saves. On the PS1 they are read by the start-up program,
 * whose place boot.c takes, so the port reads the save when it starts.
 */

#include <psyz.h>
#include <stdio.h>
#include <string.h>
#include <libapi.h>
#include "card.h"

#define SAVE_NAME "BASLUS-00119DIEHARDT"
#define TITLE_SIZE 0x200 /* title and icons */
#define SUMS_SIZE 0x100  /* data size, then a checksum per 0x400 bytes */

/* PsyZ does not emulate raw sectors. The game reads only the first one, to
 * see whether the card is formatted, which a folder always is. */
long Port_CardRead(long chan, long block, unsigned char *buf) {
    long ok = _card_read(chan, block, buf);

    if (ok && block == 0) {
        memset(buf, 0, 128);
        buf[0] = 'M';
        buf[1] = 'C';
        buf[127] = 'M' ^ 'C'; /* checksum */
    }
    return ok;
}

/* as func_8006994C */
static u8 checksum(const u8 *data, int len) {
    int i, sum = 5;

    for (i = 0; i < len; i++) {
        sum += data[i] + 1;
    }
    return (u8)sum;
}

static int load(const char *path, u8 *settings) {
    u8 file[TITLE_SIZE + SUMS_SIZE + SETTINGS_SIZE];
    const u8 *sums = file + TITLE_SIZE, *data = sums + SUMS_SIZE;
    FILE *f = fopen(path, "rb");
    size_t n;
    s32 size;
    int i;

    if (f == NULL) {
        return 0;
    }
    n = fread(file, 1, sizeof(file), f);
    fclose(f);
    memcpy(&size, sums, 4);
    if (n != sizeof(file) || file[0] != 'S' || file[1] != 'C' || size != SETTINGS_SIZE) {
        fprintf(stderr, "%s is not a Die Hard Trilogy save.\n", path);
        return 0;
    }
    for (i = 0; i < SETTINGS_SIZE / 0x400; i++) {
        if (sums[4 + i] != checksum(data + i * 0x400, 0x400)) {
            fprintf(stderr, "%s is damaged.\n", path);
            return 0;
        }
    }
    memcpy(settings, data, SETTINGS_SIZE);
    return 1;
}

void Port_LoadSave(u8 *settings) {
    if (!load("bu00/" SAVE_NAME, settings)) {
        load("bu10/" SAVE_NAME, settings);
    }
}
