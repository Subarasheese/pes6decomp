#ifndef PES6_MATCH_EVENT_ACTORS_H
#define PES6_MATCH_EVENT_ACTORS_H

#include "types.h"

enum { MATCH_EVENT_TYPE_COUNT = 46, MATCH_EVENT_ANY_ACTOR = 255 };
extern const u8 D_00CB35E8[8];
extern s32 func_00C00B00(s32 event), func_00C00D60(s32 event);

static inline s32 eventActorsReversed(s32 event)
{
    u32 i;
    for (i = 0; i < sizeof(D_00CB35E8); ++i) {
        if (D_00CB35E8[i] == event)
            return 1;
    }
    return 0;
}

static inline u8 firstEventActor(u32 event)
{
    if (eventActorsReversed(event))
        return func_00C00D60(event);
    return func_00C00B00(event);
}

static inline u8 secondEventActor(s32 event)
{
    if (eventActorsReversed(event))
        return func_00C00B00(event);
    return func_00C00D60(event);
}

extern void func_00C15110(u8 *events, s32 first, s32 second, const u8 *types, u32 count);
extern s32 func_00C153C0(const u8 *events, s32 first, s32 second, const u8 *types, u32 count);

#endif
