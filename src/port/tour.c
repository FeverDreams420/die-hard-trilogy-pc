/*
 * A tour of the stages, for testing. With DH1_TOUR=<seconds> in the
 * environment, each stage is played for that long; then the bomb countdown
 * starts and the lift counts as reached, both the way the game does it, and
 * the next stage follows. After stage 24 comes the ending.
 */

#include <psyz.h>
#include <stdio.h>
#include <stdlib.h>
#include "common.h"
#include "tour.h"

extern s16 D_800A2F0C; /* what the main task does; 11 is playing */
extern s16 D_800A307C; /* stage */
extern s16 D_800A32CC; /* 0 while the lift can be reached, then -1 */
void func_8005E260(s16 node, s16 seconds); /* start the countdown */
void func_8005DB40(void);                  /* the countdown's task */

/* the start of a task; all tasks are linked in a ring */
extern struct Task {
    void (*func)(void);
    void (*saved)(void);
    void (*cleanup)(void);
    struct Task *next;
} *D_800A317C;

/* The stage may have started its own countdown. A second one would complete
 * the stage twice and skip the next. */
static int countdown_runs(void) {
    struct Task *t = D_800A317C;

    do {
        if (t->func == func_8005DB40) {
            return 1;
        }
        t = t->next;
    } while (t != D_800A317C);
    return 0;
}

/* Called each time the game reads the pads, once per frame. */
void Port_TourStep(void) {
    static int stage = -1, count;
    const char *tour = getenv("DH1_TOUR");
    int end;

    if ((tour == NULL && getenv("DH1_LEVEL") == NULL) || D_800A2F0C != 11) {
        return;
    }
    if (D_800A307C != stage) {
        stage = D_800A307C;
        count = 0;
        /* test scripts wait for this line */
        fprintf(stderr, "[stage %d]\n", stage + 1);
        fflush(stderr);
    }
    if (tour != NULL) {
        end = atoi(tour) * 30;
        count++;
        if (count == end) {
            if (countdown_runs()) {
                fprintf(stderr, "[own countdown]\n");
            } else {
                func_8005E260(0, 25);
            }
        } else if (count == end + 45) {
            D_800A32CC = -1;
        }
    }
}
