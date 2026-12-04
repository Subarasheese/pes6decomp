#ifndef PES6_LEAGUE_MENU_ROWS_H
#define PES6_LEAGUE_MENU_ROWS_H

#include "pes6/league_row_position.h"

struct MenuWindow;
extern s32 func_00949340(s16 *current, s32 target, s32 step);
extern s32 func_001C02F0(s32 value);
extern void func_00973C70(void *widget, const LeagueRowPosition *position);
extern void func_00973B80(void *widget, f32 dx, f32 dy);
extern void func_001D7D60(void *widget, u8 visible);
extern void func_00973470(s8 *label, u8 visible);
extern void func_00956A80(s8 *mark, u8 visible);
extern void func_0097FA10(void *scrollbar, f32 fraction);
extern s32 func_001F3D10(struct MenuWindow *window, u8 enabled);

#endif
