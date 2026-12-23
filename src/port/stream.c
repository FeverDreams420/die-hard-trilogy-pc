/*
 * Movie streaming. On the PS1 the CD drive delivers a movie's sectors by
 * interrupt into a ring buffer, and the game picks up whole frames from it.
 * PsyZ plays the sound sectors of a stream but has no such interrupt for the
 * picture sectors, so this file reads all frames when the movie starts and
 * hands each one out at the time the drive would have finished reading it.
 */

#include <psyz.h>
#include <SDL3/SDL_timer.h>
#include <stdlib.h>
#include <string.h>
#include <libcd.h>
#include "types.h"
#include "stream.h"

#define SECTORS_PER_SECOND 150 /* double speed */
#define RAW_SIZE 2340          /* a sector without its sync bytes */
#define RAW_SUBMODE 6
#define RAW_DATA 12
#define SUBMODE_EOF 0x80
#define CHUNK_DATA 2016
#define VIDEO_ID 0x0160
#define READ_AT_ONCE 64
#define READ_AHEAD 16 /* DecDCTvlc looks this far past what it needs */

typedef struct {
    StHEADER header;
    u8 *data;
    int last_sector; /* from the start of the movie */
} Frame;

_Static_assert(sizeof(StHEADER) == 32, "StHEADER is the header of a sector on the disc");

static Frame *frames;
static int frame_count, frame_next;
static u32 first_frame, end_frame;
static void (*on_end)();
static Uint64 start_time;

static void free_frames(void) {
    int i;

    for (i = 0; i < frame_count; i++) {
        free(frames[i].data);
    }
    free(frames);
    frames = NULL;
    frame_count = frame_next = 0;
}

/* Adds one picture sector. Returns whether it completes the last frame. */
static int add_sector(const u8 *raw, int sector) {
    const u8 *data = raw + RAW_DATA;
    StHEADER h;
    Frame *f;

    memcpy(&h, data, sizeof(h));
    if ((u16)h.id != VIDEO_ID || h.secCount >= h.nSectors) {
        return 0;
    }
    if (h.secCount == 0) {
        Frame *grown = realloc(frames, (frame_count + 1) * sizeof(*frames));
        if (!grown) {
            return 1;
        }
        frames = grown;
        f = &frames[frame_count];
        f->data = calloc(1, h.nSectors * CHUNK_DATA + READ_AHEAD);
        if (!f->data) {
            return 1;
        }
        f->header = h;
        frame_count++;
    }
    if (frame_count == 0) {
        return 0;
    }
    f = &frames[frame_count - 1];
    if (h.frameCount != f->header.frameCount || h.nSectors != f->header.nSectors) {
        return 0;
    }
    memcpy(f->data + h.secCount * CHUNK_DATA, data + sizeof(h), CHUNK_DATA);
    f->last_sector = sector;
    return h.secCount == h.nSectors - 1 && h.frameCount >= end_frame;
}

static void read_frames(int start) {
    static u8 raw[READ_AT_ONCE][RAW_SIZE];
    int sector = 0, done = 0, i;

    while (!done) {
        CdlLOC loc;

        CdIntToPos(start + sector, &loc);
        CdControlB(CdlSetloc, (u_char *)&loc, NULL);
        if (!CdRead(READ_AT_ONCE, (u_long *)raw, CdlModeSize1)) {
            break;
        }
        for (i = 0; i < READ_AT_ONCE && !done; i++, sector++) {
            done = add_sector(raw[i], sector) || (raw[i][RAW_SUBMODE] & SUBMODE_EOF);
        }
    }
}

/* The frames have their own memory: the game's ring buffer is not used. */
void Port_StSetRing(u_long *ring, u_long size) {
    (void)ring;
    (void)size;
}

void Port_StSetStream(u_long mode, u_long start, u_long end, void (*func1)(), void (*func2)()) {
    (void)mode;
    (void)func1;
    first_frame = (u32)start;
    end_frame = (u32)end;
    on_end = func2;
}

int Port_CdRead2(long mode) {
    CdlLOC loc = *CdLastPos();
    u_char param = (u_char)mode;

    free_frames();
    read_frames(CdPosToInt(&loc));
    while (frame_next < frame_count && frames[frame_next].header.frameCount < first_frame) {
        frame_next++;
    }
    CdControlB(CdlSetloc, (u_char *)&loc, NULL);
    CdControlB(CdlSetmode, &param, NULL);
    start_time = SDL_GetTicksNS();
    return frame_count != 0 && CdControl(CdlReadS, NULL, NULL);
}

/* 0 with a frame, 1 when none is ready. The game calls this in a loop that
 * gives up after a number of tries, so a try has to take some time. */
u_long Port_StGetNext(u_long **addr, u_long **header) {
    Frame *f;
    Uint64 sectors;

    if (frame_next >= frame_count) {
        if (on_end) {
            on_end();
        }
        SDL_Delay(1);
        return 1;
    }
    f = &frames[frame_next];
    sectors = (SDL_GetTicksNS() - start_time) * SECTORS_PER_SECOND / SDL_NS_PER_SECOND;
    if (sectors <= (Uint64)f->last_sector) {
        SDL_Delay(1);
        return 1;
    }
    frame_next++;
    *addr = (u_long *)f->data;
    *header = (u_long *)&f->header;
    if (f->header.frameCount >= end_frame && on_end) {
        on_end();
    }
    return 0;
}

u_long Port_StFreeRing(u_long *addr) {
    (void)addr;
    return 0;
}
