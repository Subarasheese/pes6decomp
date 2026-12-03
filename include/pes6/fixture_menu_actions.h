#ifndef PES6_FIXTURE_MENU_ACTIONS_H
#define PES6_FIXTURE_MENU_ACTIONS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x10];
    u8 action, groups[9], groupCount, page;
    u8 leagueSelected, cupSelected;
} FixtureSelector;

extern FixtureSelector *func_00B71C80(void);
extern s32 func_00B71B40(u8 group);
extern s32 func_009931B0(s32, s32, s32, s32);
extern s32 func_00993260(s32, s32, s32, s32);
extern s32 func_00993050(s32, s32, s32, s32);
extern s32 func_00993100(s32, s32, s32, s32);
extern s32 func_0099EBF0(s32, s32, s32, s32);
extern s32 func_0099ED00(s32, s32, s32, s32);
extern s32 func_0099EE10(s32, s32, s32, s32);
extern s32 func_0099EF20(s32, s32, s32, s32);
extern s32 func_00992EE0(s32, s32, s32, s32);
extern s32 func_0099EAB0(s32, s32, s32, s32);

#endif
