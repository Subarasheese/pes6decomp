/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#pragma opt_propagation off
#include "pes6/match_squad_field.h"
#include "pes6/match_submode.h"

extern s32 func_00B29E20(void), func_00B29C50(void);
s32 func_00BDB8B0(const Pes6MatchPlayer *player) {
    s32 ready = 0, eligible = 0, ok;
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
    if (eligible && player->role != 255)
        ready = 1;
    return ready;
}
