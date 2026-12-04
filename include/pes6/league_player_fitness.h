#ifndef PES6_LEAGUE_PLAYER_FITNESS_H
#define PES6_LEAGUE_PLAYER_FITNESS_H

#include "pes6/league_roster_flags.h"

extern s32 Pes6Settings_Get_B01_b4_w1(void), Pes6Random_Below(u16 limit), func_0093DAA0(void);
extern s32 func_00210DF0(void), func_00AFDD10(u16 player, u8 team), func_00225B20(u8 team);
extern u8 func_00224310(u8 team, u8 index);
extern s32 func_0094CB40(s32 level, s32 change), func_0094CC80(u8 team, u8 index);
extern void func_0094C880(u8 team, u8 index), func_0094CFE0(u8 team, u8 index),
    func_0094D3F0(u8 team, u8 index), func_0094D930(u8 team, u8 index);

extern void func_0094E0F0(u8 team, u8 index);

static inline void clearPlayerFatigue(u8 team, u8 index) {
    LeagueRosterAttributes *attributes;
    if (team < SAVED_TEAM_COUNT && index < SAVED_SQUAD_SIZE) {
        attributes = (LeagueRosterAttributes *)func_00224520(team, index);
        if (attributes)
            attributes->fatigue = 0;
    }
}
#ifdef LEAGUE_CLEAR_ALL_FATIGUE
void LEAGUE_CLEAR_ALL_FATIGUE(void)
#else
static inline void clearPlayerFatigueAll(void)
#endif
{
    s32 index, team;
    for (team = 0; team < SAVED_TEAM_COUNT; ++team) {
        for (index = 0; index < SAVED_SQUAD_SIZE; ++index) {
            clearPlayerFatigue((u8)team, (u8)index);
        }
    }
}
static inline void resetPlayerCondition(u8 team, u8 index) {
    LeagueRosterAttributes *attributes;
    if (team < SAVED_TEAM_COUNT && index < SAVED_SQUAD_SIZE) {
        attributes = (LeagueRosterAttributes *)func_00224520(team, index);
        if (attributes)
            attributes->condition = 100;
    }
}
#ifdef LEAGUE_RESET_ALL_CONDITION
void LEAGUE_RESET_ALL_CONDITION(void)
#else
static inline void resetPlayerConditionAll(void)
#endif
{
    s32 index, team;
    for (team = 0; team < SAVED_TEAM_COUNT; ++team) {
        for (index = 0; index < SAVED_SQUAD_SIZE; ++index) {
            resetPlayerCondition((u8)team, (u8)index);
        }
    }
}
#ifdef LEAGUE_RECOVER_TEAM
void LEAGUE_RECOVER_TEAM(u8 team)
#else
static inline void recoverTeam(u8 team)
#endif
{
    u8 i;
    if (team == 255)
        return;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        LeagueRosterAttributes *flags = (LeagueRosterAttributes *)func_00224520(team, i);
        if (flags && (func_00224D90(team, i) & 65535U)) {
            func_0094CFE0(team, i);
            flags->appearanceState = 0;
        }
    }
}
static inline void resetPlayerForm(u8 team, u8 index) {
    LeagueRosterAttributes *attributes;
    if (team < SAVED_TEAM_COUNT && index < SAVED_SQUAD_SIZE) {
        attributes = (LeagueRosterAttributes *)func_00224520(team, index);
        if (attributes)
            attributes->form = 2;
    }
}

#endif
