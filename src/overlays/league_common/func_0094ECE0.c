/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/match_state_team_ids.h"

extern u8 D_00A76BB0[2][SAVED_SQUAD_SIZE];

s32 func_0094ECE0(u8 team, u8 slot) {
    u8 side;
    u16 player;
    func_00225680(team);
    if (D_003E77B0->team[0] == team)
        side = 0;
    else if (D_003E77B0->team[1] == team)
        side = 1;
    else
        return 0;
    if (slot >= SAVED_SQUAD_SIZE)
        return 0;
    player = func_00224BC0(team, D_00A76BB0[side][slot]) & 65535U;
    if (!player)
        return 0;
    if ((func_0094B400(player, team) & 255U) == 2)
        return 0;
    func_0094EF50(player, team, 0, 0);
    return 0;
}
