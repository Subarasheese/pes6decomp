#ifndef PES6_MATCH_SQUAD_ELIGIBILITY_H
#define PES6_MATCH_SQUAD_ELIGIBILITY_H

#include "pes6/match_squad_field.h"
#include "pes6/match_submode.h"

extern s32 func_00B29E20(void), func_00B29C50(void);

static inline s32 matchSquadPlayerEligible(const Pes6MatchPlayer *player) {
    s32 eligible = 0, ok;
    ok = player->info->active == 1;
    if (ok)
        ok = D_00592A54[player->team][player->slot].value == 1;
    if (ok)
        ok = D_00592A78[player->team][player->slot].value == 0;
    if (ok) {
        if (D_00591C09[0] == 5 && !func_00B29E20() && !func_00B29C50())
            ok = 1;
        else
            ok = D_00592994[player->team][player->slot].value == 0;
        if (ok)
            eligible = 1;
    }
    return eligible;
}

#endif
