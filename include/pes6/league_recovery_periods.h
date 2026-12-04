#ifndef PES6_LEAGUE_RECOVERY_PERIODS_H
#define PES6_LEAGUE_RECOVERY_PERIODS_H

#include "pes6/league_player_status.h"

static inline s32 recoveryPeriodsForDays(u8 days) {
    s32 periods = (u8)(days / 5);
    if (days % 5)
        periods = (u8)(periods + 1);
    return periods;
}

#endif
