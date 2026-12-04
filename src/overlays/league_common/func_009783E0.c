/* compiler: mwcc-3.0.1b210 */
#pragma opt_rebuildconditionals off
#include "pes6/lineup_teamwork.h"
#include "pes6/saved_roster.h"
#include "pes6/league_transfer_roster.h"
#include "pes6/league_teamwork_pairs.h"
u8 func_009783E0(u8 first, u8 second) {
    u8 team = func_00225820();
    u16 player;
    const Pes6EditPlayerParams *params;
    u8 teamwork;
    player = func_00224D90(team, first);
    if (!player)
        return 0;
    params = func_00970870(player);
    if (!params)
        return 0;
    teamwork = params->team;
    player = func_00224D90(team, second);
    if (!player)
        return 0;
    params = func_00970870(player);
    if (!params)
        return 0;
    return (u8)(((s32)(u8)teamwork + (s32)params->team) / 2);
}
