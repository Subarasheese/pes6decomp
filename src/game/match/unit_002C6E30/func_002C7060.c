/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_selection.h"

s32 func_002C7060(const SquadPlayerProfile *player, s32 *maximum)
{
    s32 base = (player->ability[SQUAD_RATING_TECHNIQUE].value + 5 + player->ability[10].value +
                player->ability[SQUAD_RATING_AGILITY].value + player->ability[4].value + player->ability[2].value) / 5;
    s32 bonus = player->attributes.flag23 * 5 + player->ability[17].flag * 10;

    *maximum += 115;
    return base + bonus;
}
