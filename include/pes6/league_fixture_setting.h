#ifndef PES6_LEAGUE_FIXTURE_SETTING_H
#define PES6_LEAGUE_FIXTURE_SETTING_H

#include "types.h"

typedef struct {
    u8 first, second, reserved;
} LeagueFixtureSetting;

extern const LeagueFixtureSetting D_003AC4C0[];
extern s32 func_002C9CA0(u8 preset);
extern s32 func_002C9CE0(u8 preset);
extern s32 func_0095AC80(u8 preset);

#endif
