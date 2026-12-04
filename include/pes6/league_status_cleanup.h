#ifndef PES6_LEAGUE_STATUS_CLEANUP_H
#define PES6_LEAGUE_STATUS_CLEANUP_H

#include "pes6/league_player_status.h"
extern void func_00931150(LeaguePlayerRecovery *injury);
extern void func_00986580(u8 group, u16 index), func_00986830(u8 group, u16 index);
static inline void clearLeaguePlayerRecord(LeagueStatusList *save, u8 slot) {
    s32 i;
    save->players[slot].player = 0;
    save->players[slot].team = 0xff;
    func_00931150(&save->players[slot].injury);
    for (i = 0; i < LEAGUE_STATUS_GROUPS; ++i) {
        if (func_00230410() == 1)
            func_00986830(i, slot);
        else
            func_00986580(i, slot);
    }
}

#endif
