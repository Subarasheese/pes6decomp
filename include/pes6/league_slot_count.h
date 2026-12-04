#ifndef PES6_LEAGUE_SLOT_COUNT_H
#define PES6_LEAGUE_SLOT_COUNT_H

#include "types.h"

extern u8 D_009C64B0[10][45];
extern s32 func_0099B6E0(u8 group, s32 slot);
extern u8 func_00995400(u8 group, s32 slot);
extern u8 func_00995330(s32 day, u8 team);

static inline s32 leagueSlotUsed(u8 group, u8 slot) {
    if (group >= 10)
        return 0;
    if (slot >= 45)
        return 0;
    if (D_009C64B0[group][slot])
        return 1;
    return 0;
}

static inline u8 leagueUsedSlotCount(u8 group) {
    u8 i, last = 0;
    if (group >= 10)
        return 0;
    for (i = 0; i < 45; ++i) {
        if (leagueSlotUsed(group, i) == 1)
            last = i;
    }
    return last + 1;
}

#endif
