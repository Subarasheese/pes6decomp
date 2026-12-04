#ifndef PES6_KNOCKOUT_SELECTION_H
#define PES6_KNOCKOUT_SELECTION_H

#include "pes6/competition_records.h"

extern s32 func_00226710(void);
extern u8 func_00229D70(void);

#ifdef KNOCKOUT_ROUND_SELECTOR
u8 KNOCKOUT_ROUND_SELECTOR(void)
#else
static inline u8 selectedKnockoutRound(void)
#endif
{
    u8 kind, result;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    kind = func_00226710();
    switch (kind) {
    case 38:
        result = 6;
        break;
    case 39:
        result = 5;
        break;
    case 29:
        result = (u8)func_00229D70();
        break;
    case 33:
        result = 4;
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

#ifdef KNOCKOUT_TEAM_SIDE
s32 KNOCKOUT_TEAM_SIDE(u8 index)
#else
static inline u8 cupTeamSide(u8 index)
#endif
{
    u8 slot = knockoutTeamSlot(index);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (slot >= 80)
        return 0;
    return func_00225940(slot);
}

#endif
