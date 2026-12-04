#ifndef PES6_LEAGUE_COMPETITION_PAD_H
#define PES6_LEAGUE_COMPETITION_PAD_H

#include "pes6/match_pad_setup.h"
#include "pes6/match_state_team_ids.h"
extern void func_0094BE40(s32 home, s32 away), func_0094C330(s32 home, s32 away);
extern s32 func_00154F98(s32 port);
extern void func_00278400(void);

static inline void applyCompetitionPadConnections(MatchPadSlot *slots) {
    u8 i;
    D_003E9B20 = (u8)func_00154530();
    for (i = 0; i < MATCH_PAD_COUNT; ++i) {
        if (i != 0 && !matchPadConnected(i))
            slots[i].side = 10;
    }
    if (func_00154F98(0) == 0) {
        for (i = 2; i <= 4; ++i) {
            s8 side = slots[i].side;
            if (matchPadSideKind(side) == 1)
                slots[i].side = 0;
        }
    }
    if (func_00154F98(1) == 0) {
        for (i = 5; i <= 7; ++i) {
            s8 side = slots[i].side;
            if (matchPadSideKind(side) == 1)
                slots[i].side = 0;
        }
    }
    func_002472F0(slots);
    func_00278400();
}

#endif
