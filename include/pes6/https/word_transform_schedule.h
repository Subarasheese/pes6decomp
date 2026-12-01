#ifndef PES6_HTTPS_WORD_TRANSFORM_SCHEDULE_H
#define PES6_HTTPS_WORD_TRANSFORM_SCHEDULE_H

#include "types.h"

static inline s32 wordTransformSchedule(s32 selection) {
    s32 count;
    s32 schedule = 0;
    s32 high;
    s32 i;

    high = (selection >> 28) & 15;
    if (high & 7)
        count = high % 8;
    else
        count = 5;
    for (i = 0; i < 7; ++i) {
        s32 shift = i * 4;
        schedule |= ((selection >> shift) & 7) << shift;
    }
    return (schedule & 0x0fffffff) | (count << 28);
}

#endif
