#ifndef PES6_LEAGUE_TEXT_SCREEN_H
#define PES6_LEAGUE_TEXT_SCREEN_H

#include "pes6/league_menu_save.h"

typedef struct {
    u8 mode : 2, state : 2, : 4;
    u8 : 4, pending : 1, : 3;
} LeagueTextFlags;
extern u8 *func_009614F0(void);
extern s32 func_0093D780(void);
extern void func_009710C0(void);
extern void func_009710A0(s8 value);
extern void func_00958000(u8 screen);
extern void func_00970DE0(const char *text);
extern s32 func_001F08B0(s32 key);
extern void func_00970E20(void);
extern s32 func_00970D60(void);
extern s32 func_00970C20(void);
extern void func_00970DB0(void);
extern s32 func_00970D10(void);
extern void func_00971050(void);

#endif
