/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

static inline s32 conditionRoll(u16 remaining) {
    return (s32)(u16)Pes6Random_Below(remaining) * 30 / 20;
}

void func_0094D930(u8 team, u8 index) {
    LeagueRosterAttributes *flags;
    s32 score;
    s32 fatigue;
    if (team >= SAVED_TEAM_COUNT)
        return;
    if (index >= SAVED_SQUAD_SIZE)
        return;
    flags = (LeagueRosterAttributes *)func_00224520(team, index);
    if (!flags)
        return;
    if (!Pes6Settings_Get_B01_b4_w1()) {
        flags->condition = 100;
        return;
    }
    fatigue = flags->fatigue;
    if (fatigue >= 0 && fatigue < 5) {
        score = 100;
    } else if (fatigue >= 5 && fatigue < 10) {
        score = (s32)(u16)Pes6Random_Below(10 - fatigue) + 90;
    } else if (fatigue >= 10 && fatigue < 20) {
        score = conditionRoll(20 - fatigue) + 70;
    } else if (fatigue >= 20 && fatigue < 40) {
        score = conditionRoll(40 - fatigue) + 50;
    } else if (fatigue >= 40 && fatigue < 60) {
        score = conditionRoll(60 - fatigue) + 30;
    } else if (fatigue >= 60 && fatigue < 80) {
        score = conditionRoll(80 - fatigue) + 10;
    } else {
        score = conditionRoll(100 - fatigue) + 1;
    }
    if (score > 100)
        score = 100;
    flags->condition = score * 40 / 100 + 60;
}
