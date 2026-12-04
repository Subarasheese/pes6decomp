/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_rating.h"

s32 func_002C7150(const SquadPlayerProfile *player, s32 *maximum) {
    s32 maximumA = 0, maximumB = 0;
    s32 first, second;
    first = squadAttackRating(player, &maximumA);
    second = squadAttackRating(player, &maximumB);
    first *= 300;
    first /= maximumA;
    second = second * 300 / maximumB;
    if (first < second)
        first = second;
    *maximum += 300;
    return first;
}
