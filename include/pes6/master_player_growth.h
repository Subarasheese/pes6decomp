#ifndef PES6_MASTER_PLAYER_GROWTH_H
#define PES6_MASTER_PLAYER_GROWTH_H
#include "pes6/league_player_values.h"

enum { MASTER_GROWTH_PERIODS = 30 };
extern const s16 D_00B798E0[][MASTER_GROWTH_PERIODS];
extern u8 func_00AF2250(u16 player);
extern s32 func_00AF4A60(u16 player, u32 age, u8 field);
#endif
