/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_field.h"

s32 func_00A0C850(const Pes6MatchPlayer *player) {
    return (u8)((D_00592A58[player->team][player->slot].value * 100) /
                D_00592998[player->team][player->slot].value);
}
