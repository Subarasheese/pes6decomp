#ifndef PES6_MASTER_SELECTION_LIST_H
#define PES6_MASTER_SELECTION_LIST_H

#include "pes6/league_cursor.h"

typedef struct {
    u8 reserved00[8];
    void *rows[32], *labels[32];
    u8 reserved108[0x188 - 0x108];
    LeagueRowPosition positions[32];
    u8 reserved388[0x42c - 0x388];
    void *marker;
    s16 selected, reserved432;
    LeagueCursor *cursor;
    u32 reserved438;
    void *scrollbar;
    u8 first, reserved441;
    s16 rowHeight;
    u8 reserved444[0x454 - 0x444];
    LeagueRowPosition anchors[23];
    s32 count;
} MasterSelectionList;
extern u32 func_00B64F60(void);
extern s32 func_00B66450(s32 selected);

#endif
