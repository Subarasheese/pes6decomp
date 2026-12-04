#ifndef PES6_LEAGUE_PLAYER_FITNESS_H
#define PES6_LEAGUE_PLAYER_FITNESS_H

#include "pes6/league_roster_flags.h"

extern s32 Pes6Settings_Get_B01_b4_w1(void), Pes6Random_Below(u16 limit), func_0093DAA0(void);
extern s32 func_00210DF0(void), func_00AFDD10(u16 player, u8 team), func_00225B20(u8 team);
extern u8 func_00224310(u8 team, u8 index);
extern s32 func_0094CB40(s32 level, s32 change), func_0094CC80(u8 team, u8 index);
extern void func_0094C880(u8 team, u8 index), func_0094CFE0(u8 team, u8 index),
    func_0094D3F0(u8 team, u8 index), func_0094D930(u8 team, u8 index);

#endif
