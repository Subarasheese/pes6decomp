#ifndef PES6_LEAGUE_CHOICE_H
#define PES6_LEAGUE_CHOICE_H

#include "types.h"
typedef struct {
    u8 reserved00[0x22c];
    union {
        u8 selection;
        s8 signedSelection;
    };
    s8 side;
    u8 reserved22E[6];
    u8 entries;
    u8 reserved235[3];
    s32 mode;
} LeagueChoice;

extern LeagueChoice *D_003EA9B0;
extern u8 D_003EA9B4;
extern LeagueChoice *func_009B7C90(void), *func_009B5920(void);
extern s32 func_00226710(void), func_009B7110(void);
extern void func_009B7570(u8 selection, u8 side), func_009B7340(u8 selection, u8 side);
static inline s32 usesLeagueGroupChoice(void) {
    s32 group;
    switch ((u8)func_00226710()) {
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
        group = 1;
        break;
    default:
        group = 0;
        break;
    }
    return group;
}

#endif
