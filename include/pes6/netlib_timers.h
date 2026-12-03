#ifndef PES6_NETLIB_TIMERS_H
#define PES6_NETLIB_TIMERS_H

#include "types.h"

enum {
    NETLIB_TIMER_COUNT = 6,
    NETLIB_TIMER_STOPPED = 0,
    NETLIB_TIMER_COUNTDOWN = 1,
    NETLIB_TIMER_STOPWATCH = 2
};

typedef struct {
    u32 startMs, limitMs, valueMs;
    s8 active, expired;
    u8 reserved0e[2];
    s32 mode;
} NetlibTimer;

extern NetlibTimer D_008AB770[NETLIB_TIMER_COUNT];

extern s32 func_00843690(s32 index);
extern u32 func_00843730(s32 index);
extern s32 func_00843800(s32 index);
extern s32 func_008438F0(s32 index);
extern s32 func_008439C0(s32 index, s32 duration);
extern s32 func_00843AC0(void), func_00843BB0(void), func_00843C00(void);

extern u64 func_001105C8(void);
extern void func_00110E58(u64 ticks, s32 *seconds, s32 *microseconds);

static inline u32 netlibNowMilliseconds(void)
{
    s32 seconds, microseconds;
    func_00110E58(func_001105C8(), &seconds, &microseconds);
    return (u32)microseconds / 1000u + (u32)seconds * 1000u;
}

static inline s8 netlibTimerActive(s32 index)
{
    if (index < 0 || index >= NETLIB_TIMER_COUNT)
        return 0;
    return D_008AB770[index].active;
}

static inline s32 netlibResetTimers(void)
{
    s32 i;
    for (i = 0; i < NETLIB_TIMER_COUNT; i++) {
        NetlibTimer *timer = &D_008AB770[i];
        timer->startMs = 0;
        timer->limitMs = 0;
        timer->valueMs = 0;
        timer->active = 0;
        timer->expired = 1;
        timer->mode = NETLIB_TIMER_STOPPED;
    }
    return 1;
}

#endif
