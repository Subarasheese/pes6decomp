#ifndef PES6_MASTER_GROUP_ROWS_H
#define PES6_MASTER_GROUP_ROWS_H

#include "pes6/league_menu_rows.h"
#include "pes6/league_cursor.h"

/* The initializer at 00AE31D0 visits fifteen records at a stride of 0x314. */
typedef struct {
    s32 field00, field04;
    u8 reserved08[16], id18, id19;
    u16 id1A, id1C;
    u8 id1E, reserved1F[0x56 - 0x1f], field56, reserved57[0x198 - 0x57];
    u8 count, reserved199[0x309 - 0x199], leftCount, rightCount;
    u8 reserved30B[0x314 - 0x30b];
} MasterGroupRecord;

typedef struct {
    u32 reserved00;
    void *tabs[15];
    u32 reserved40;
    void *previous, *next;
    LeagueRowPosition tabPositions[15];
    u32 reserved13C;
    LeagueCursor *cursor;
    u8 reserved144[0x184 - 0x144], firstTab, reserved185[0x1d4 - 0x185];
    void *left[14], *right[14];
    u8 reserved244[0x324 - 0x244];
    LeagueRowPosition leftPos[14], rightPos[14];
    u8 reserved4E4[0x5a8 - 0x4e4];
    void *doubleScrollbar;
    u8 doubleFirst, reserved5AD;
    s16 doubleHeight;
    u8 reserved5B0[0xb14 - 0x5b0];
    void *rows[32];
    u32 reservedB94;
    LeagueRowPosition positions[32];
    u8 reservedD98[0xf68 - 0xd98];
    void *scrollbar;
    u8 first, reservedF6D;
    s16 rowHeight;
    u8 reservedF70[0xf80 - 0xf70];
    MasterGroupRecord groups[15];
    u8 reserved3DAC[0x3dbc - 0x3dac];
    s32 currentGroup;
    u32 reserved3DC0;
    u8 groupCount;
} MasterGroupRows;
extern u32 func_00AE3240(void);

static inline void updateMasterGroupArrows(void) {
    MasterGroupRows *page = (MasterGroupRows *)func_00AE3240();
    if (page) {
        func_001D7D60(page->previous, 1);
        func_001D7D60(page->next, 1);
        if (page->currentGroup == 0)
            func_001D7D60(page->previous, 0);
        if (page->currentGroup == page->groupCount - 1)
            func_001D7D60(page->next, 0);
    }
}
static inline void updateMasterGroupCursor(void) {
    MasterGroupRows *page = (MasterGroupRows *)func_00AE3240();
    if (page) {
        func_00972040(page->cursor, page->currentGroup - page->firstTab, 0);
        updateMasterGroupArrows();
    }
}

#endif
