#ifndef PES6_LEAGUE_CHOICE_NAVIGATION_H
#define PES6_LEAGUE_CHOICE_NAVIGATION_H

#include "pes6/league_choice.h"
#include "pes6/league_navigation.h"

extern u8 *func_00229380(void);
extern void func_009B5A10(s8 selection);
extern void SD_call(u32 sound);
extern s32 func_009B7B30(u8 selection), func_009B79F0(u8 selection);
extern u8 func_00225820(void);
extern u16 func_00225680(u8 slot);
extern s32 func_00995330(u8 selection, u8 slot), func_009B71E0(u8 selection);
extern u8 D_00591C09[];
extern void func_009B5940(s8 side);

static inline s32 moveLeagueChoice(s32 direction) {
    u8 *competition = func_00229380();
    LeagueChoice *page = func_009B7C90();
    if (!page) {
        return 0;
    }
    switch (page->mode) {
    case 0: {
        u8 current = page->selection;
        u8 count = page->entries;
        u8 width;
        if (count < 10)
            width = count;
        else
            width = 10;
        page->selection = func_00949130(current, direction, width, count);
        func_009B5A10((s8)page->selection);
        SD_call(0x8400F802U);
        break;
    }
    case 1: {
        if (page->side == 0) {
            if (func_009B7B30(page->selection) == 1 || func_009B79F0(page->selection) == 1) {
                page->side = 1;
                SD_call(0x8400F802U);
            }
        } else if (page->side == 1) {
            u8 slot = func_00225820();
            func_00225680(slot);
            if (direction != 0) {
                func_00995330(page->selection, slot);
            }
            if (D_00591C09[0] == 4) {
                if ((u8)func_00995330(page->selection, slot) != 0xff) {
                    page->side = 0;
                    SD_call(0x8400F802U);
                }
            } else {
                if ((u8)func_009B71E0(page->selection) != 0xff &&
                    (u8)func_009B71E0(page->selection) != 0xfe) {
                    page->side = 0;
                    SD_call(0x8400F802U);
                } else if (*competition == 11 || *competition == 13) {
                    page->side = 0;
                    SD_call(0x8400F802U);
                }
            }
        }
        func_009B5940(page->side);
        break;
    }
    default:
        break;
    }
    return 0;
}

#endif
