/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#include "pes6/match_squad_eligibility.h"
s32 func_00BDB5F0(const Pes6MatchPlayer *player) {
    const u8 *status = &D_00592A54[player->team][player->slot].value;
    const u8 *extra =
        &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra.second.bytes[0];
    s32 eligible = 0, ok;
    ok = *status != 0;
    if (!ok)
        ok = *extra != 0;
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
