#ifndef PES6_LOBBY_EVENT_COUNTERS_H
#define PES6_LOBBY_EVENT_COUNTERS_H

#include "types.h"

enum {
    LOBBY_EVENT_COUNT = 187,
    LOBBY_REQUEST_COUNT = 172
};

extern s32 D_008A4900[LOBBY_REQUEST_COUNT];
extern s32 D_008A56C0[LOBBY_EVENT_COUNT];
extern s32 D_008A59B0[LOBBY_EVENT_COUNT];

static inline s32 lobby_read_counter(const s32 *entries, s32 count, s32 index)
{
    if (index < 0 || index >= count)
        return 0;
    return entries[index];
}

static inline s32 lobby_write_counter(s32 *entries, s32 count, s32 index, s32 value)
{
    if (index >= 0 && index < count)
        entries[index] = value;
    return 1;
}

#endif
