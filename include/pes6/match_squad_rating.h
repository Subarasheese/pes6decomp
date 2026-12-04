#ifndef PES6_MATCH_SQUAD_RATING_H
#define PES6_MATCH_SQUAD_RATING_H

#include "pes6/match_squad_selection.h"

static inline s32 squadAttackRating(const SquadPlayerProfile *player, s32 *maximum) {
    s32 score = (player->ability[4].value + 1) / 2 +
                (player->ability[2].value + 2 + player->ability[25].value);
    *maximum += 250;
    return score;
}

#endif
