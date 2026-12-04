#ifndef PES6_DISC_CLOCK_H
#define PES6_DISC_CLOCK_H

#include "types.h"

typedef struct {
    u8 status, second, minute, hour, reserved, day, month, year;
} Ps2DiscClock;
extern s32 func_00114E20(void *clock);

#endif
