/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_selection.h"

s32 func_002C6F10(const SquadPlayerProfile *player, s32 *maximum) {
    s32 skill, score, agility, support, strength;
    skill = player->attributes.flag21 + player->attributes.flag23;
    skill += player->ability[17].flag;
    skill *= 5;
    strength = player->ability[16].flag * 10;
    score = skill;
    score += strength;
    support = player->ability[11].value;
    score += support;
    score += 2;
    support = player->ability[10].value;
    score += support;
    agility = (player->ability[SQUAD_RATING_AGILITY].value + 1) / 2;
    score += agility;
    *maximum += 275;
    return score;
}
