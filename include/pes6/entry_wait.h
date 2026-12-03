#ifndef PES6_ENTRY_WAIT_H
#define PES6_ENTRY_WAIT_H

#include "types.h"

struct Counter {
    s32 limit;
    s32 current;
};

extern s32 func_002D55B0(struct Counter *counter);
extern s32 func_0035A260(void);

extern void func_002D5630(struct Counter *counter, s32 frames);

static inline s32 entryRemainingFrames(s32 frames) {
    if (frames > 30)
        return frames - 30;
    return 1;
}

static inline s32 entryWaitReady(struct Counter *counter) {
    s32 ready = 0;
    if (func_002D55B0(counter) == 1 || func_0035A260() == 1)
        ready = 1;
    return ready;
}

#endif
