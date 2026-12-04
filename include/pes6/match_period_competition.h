#ifndef PES6_MATCH_PERIOD_COMPETITION_H
#define PES6_MATCH_PERIOD_COMPETITION_H

#include "pes6/match_period_flags.h"

s16 func_0030DAF0(s32 side);
s32 func_00325FE0(s32 *out, s32 *round, s32 side);
s32 func_00325DE0(void *round);
s32 func_00320D30(void *round);
s32 func_00326310(void *round);
s32 func_00325D50(void *round);
s32 func_00325D10(void *round);
s32 func_00325DA0(void *round);
s32 func_00325C20(s32 kind);
s32 func_00325C50(s32 kind);
s32 func_00333600(s32 flag);
s32 func_0033C0D0(struct Pes6BitSet *bits, MatchJob *job, s32 report);

static inline s32 isReportCompetition(s32 kind) {
    s32 eligible = 1;
    if (kind != 11 && kind != 12)
        eligible = 0;
    return eligible;
}

static inline s32 isPeriodTeam(s32 value) {
    s32 ok = 1;
    if (value != 9 && value != 10)
        ok = 0;
    return ok;
}

static inline s32 isAvailablePeriodTeam(s32 value, s32 mode) {
    s32 selected = 1;
    if (!isPeriodTeam(value) && mode != 2)
        selected = 0;
    return selected;
}

#endif
