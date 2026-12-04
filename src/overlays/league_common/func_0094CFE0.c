/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

void func_0094CFE0(u8 team, u8 index) {
    u8 amount = 0;
    u16 player;
    LeagueRosterAttributes *flags = (LeagueRosterAttributes *)func_00224520(team, index);
    if (!flags)
        return;
    player = func_00224D90(team, index) & 65535U;
    if (!player)
        return;
    if (func_00210DF0() == 2 && func_00AFDD10(player, team) == 1)
        return;
    if (flags->appearanceState != 3) {
        if (func_00225B20(team)) {
            switch ((u8)func_0093DAA0()) {
            case 0:
                amount = 99;
                break;
            case 1:
                amount = 99;
                break;
            case 2:
                amount = 99;
                break;
            case 3:
                amount = 99;
                break;
            case 4:
                amount = 80;
                break;
            case 5:
                amount = 80;
                break;
            case 6:
                amount = 70;
                break;
            }
        } else {
            amount = (u16)Pes6Random_Below(20) + 30;
        }
        if (flags->appearanceState == 1)
            amount = (u32)amount >> 1;
        else if (flags->appearanceState == 2)
            amount = (u32)amount >> 2;
    }
    if (flags->fatigue < amount)
        flags->fatigue = 0;
    else
        flags->fatigue -= amount;
    func_0094D930(team, index);
}
