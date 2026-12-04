/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_match_events.h"
#include "pes6/league_transfer_save.h"

extern s32 Pes6Settings_Get_B01_b3_w1(void);

void func_0094F270(u8 team) {
    u8 count;
    u8 slot;
    u8 side;
    u8 injuries, event, attempt;
    if (!Pes6SaveData_GetHeaderBlock())
        return;
    if ((u8)team >= LEAGUE_STATUS_CLUBS)
        return;
    if (!Pes6Settings_Get_B01_b3_w1())
        return;
    if (D_003E77B0->team[0] == (u8)team)
        side = 0;
    else if (D_003E77B0->team[1] == (u8)team)
        side = 1;
    else
        return;
    count = 0;
    for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
        u16 player = func_00224BC0(team, slot) & 65535U;
        if (player && (u8)func_0094B400(player, team) == 2)
            ++count;
    }
    if ((u8)count >= 3)
        return;
    count = 0;
    for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
        u16 player = func_00224BC0(team, slot) & 65535U;
        if (player && (u8)func_0094B400(player, team) == 1)
            ++count;
    }
    if ((u8)count >= 7)
        return;
    injuries = (u8)Pes6Random_Below(200) >= 180;
    for (event = 0; event < injuries; ++event) {
        if ((u8)event > 0)
            break;
        for (attempt = 0; attempt < 11; ++attempt) {
            u8 slot = randomLeagueOutfieldSlot(side);
            u16 player;
            if (slot >= SAVED_SQUAD_SIZE)
                continue;
            player = func_00224BC0(team, slot) & 65535U;
            if (!player || D_00A76B70[(u8)side][slot] == 2)
                continue;
            func_009300B0(player, team);
            break;
        }
    }
}
