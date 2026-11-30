#ifndef PES6_LOBBY_COMPETITION_DISPLAY_H
#define PES6_LOBBY_COMPETITION_DISPLAY_H

#include "types.h"

typedef struct {
    s8 visible, detailVisible, redraw;
} CompetitionDisplayFlags;

typedef struct {
    u8 reserved[0x60];
    CompetitionDisplayFlags flags;
} CompetitionListDisplay;

typedef struct {
    u8 reserved[0x9c];
    CompetitionDisplayFlags flags;
} CompetitionDetailDisplay;

extern CompetitionListDisplay *D_00A7DC10;
extern CompetitionDetailDisplay *D_00A7DD40;
extern void func_009B8F80(void), func_009C08B0(void);

#endif
