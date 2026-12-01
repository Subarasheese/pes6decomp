#ifndef PES6_LOBBY_RANKING_PANEL_H
#define PES6_LOBBY_RANKING_PANEL_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    s32 count;
} RankedRows;

typedef struct {
    u8 reserved00[0x2C];
    RankedRows *rows;
    s32 selection;
} RankingPanel;

extern s32 func_009EEC90(s32 index, void *range, s32 *displayHandle);
extern s32 func_009EECE0(s32 direction, s32 *selection, s32 count);
extern void func_009EF370(s32 *handles, s32 count, s32 mode);

#endif
