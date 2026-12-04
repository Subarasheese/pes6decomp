#ifndef PES6_LEAGUE_STAGE_LIMITS_H
#define PES6_LEAGUE_STAGE_LIMITS_H

#include "pes6/league_player_status.h"
extern u8 func_0022F210(u8 kind);

static inline void resetLeaguePlayerStage(LeaguePlayerStageStatus *stage, u8 kind) {
    if (stage) {
        stage->active = 0;
        stage->first = 0;
        stage->second = 0;
        stage->limit = func_0022F210(kind);
        stage->delay = 0;
        stage->count = 0;
        stage->flag = 0;
    }
}

#endif
