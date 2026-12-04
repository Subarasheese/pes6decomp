/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"
#include "pes6/competition_match_flags.h"
#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern u8 func_00225820(void);
u8 D_009BF3B0[7][5] = {{20, 25, 50, 5, 0}, {10, 25, 50, 15, 0}, {5, 20, 50, 25, 0},
                       {0, 20, 50, 25, 5}, {0, 15, 50, 25, 10}, {0, 5, 50, 25, 20},
                       {0, 0, 25, 50, 25}};
void func_0094E0F0(u8 team, u8 index) {
    LeagueRosterAttributes *saved;
    const Pes6EditPlayerParams *params;
    u16 player;
    u8 form;
    if (team >= SAVED_TEAM_COUNT)
        return;
    if (index >= SAVED_SQUAD_SIZE)
        return;
    saved = (LeagueRosterAttributes *)func_00224520(team, index);
    if (!saved)
        return;
    player = func_00224D90(team, index) & 65535U;
    if (!player)
        return;
    params = func_00970870(player);
    if (!params)
        return;
    if (!Pes6Settings_Get_B01_b4_w1()) {
        form = Pes6Random_Below(5) & 255U;
    } else {
        s32 i;
        u8 cumulative, draw;
        u8 band;
        s32 fatigue = saved->fatigue;
        draw = Pes6Random_Below(100) & 255U;
        cumulative = 0;
        form = 2;
        if (fatigue > 80 && fatigue < 100)
            band = 6;
        else if (fatigue > 60 && fatigue < 81)
            band = 5;
        else if (fatigue > 40 && fatigue < 61)
            band = 4;
        else if (fatigue > 20 && fatigue < 41)
            band = 3;
        else if (fatigue > 10 && fatigue < 21)
            band = 2;
        else if (fatigue > 5 && fatigue < 11)
            band = 1;
        else
            band = 0;
        for (i = 0; i < 5; ++i) {
            cumulative += D_009BF3B0[band][i];
            if (draw < cumulative) {
                form = (u8)i;
                break;
            }
        }
    }
    if (D_003E77B0->adjustForm == 1 && team == (func_00225820() & 255U) && (form == 3 || form == 4))
        --form;
    if ((form == 3 || form == 4)) {
        s32 attribute = params->condition;
        u8 chance;
        u8 roll = Pes6Random_Below(100) & 255U;
        switch (attribute) {
        case 7:
            chance = 70;
            break;
        case 6:
            chance = 60;
            break;
        case 5:
            chance = 50;
            break;
        case 4:
            chance = 40;
            break;
        case 3:
            chance = 30;
            break;
        case 2:
            chance = 20;
            break;
        case 1:
            chance = 10;
            break;
        case 0:
        default:
            chance = 0;
            break;
        }
        if (chance > roll)
            --form;
    }
    saved->form = form % 5;
}
