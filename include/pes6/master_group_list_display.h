#ifndef PES6_MASTER_GROUP_LIST_DISPLAY_H
#define PES6_MASTER_GROUP_LIST_DISPLAY_H

#include "pes6/league_menu_rows.h"

typedef struct {
    u8 reserved00[8];
    void *rows[72];
    u32 reserved128;
    s8 *labels[72];
    void *scrollbar;
    u8 reserved250[0x27c - 0x250];
    s32 selected;
    u8 reserved280[10];
    s16 rowHeight, reserved28c, offset;
    u8 first, reserved291;
    s16 delta, reserved294, nextFirst;
    u8 reserved298[4];
    void *marker;
} MasterGroupListPage;
extern u32 func_00B37A60(void);

void MASTER_GROUP_DISPLAY(void) {
    s32 row;
    f32 dy;
    u32 address = func_00B37A60();
    MasterGroupListPage *page = (MasterGroupListPage *)address;
    if (!address)
        return;
#if MASTER_GROUP_JUMP
    dy = (f32)(page->rowHeight * (page->first - page->nextFirst));
    page->first = page->nextFirst;
#else
    dy = (f32)page->delta;
#endif
    for (row = 0; row < 72; ++row) {
        func_00973B80(page->rows[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 7 < row) {
            func_001D7D60(page->rows[row], 0);
            func_00956A80(page->labels[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
            func_00956A80(page->labels[row], 1);
        }
    }
    if (page->marker) {
        func_00973B80(page->marker, 0.0f, dy);
        if (page->first > page->selected + 1 || page->first + 7 < page->selected) {
            func_001D7D60(page->marker, 0);
        } else {
            func_001D7D60(page->marker, 1);
        }
    }
    {
        f32 height = page->rowHeight;
        u32 first = page->first;
        func_0097FA10(page->scrollbar,
                      ((f32)first * height - (f32)page->offset) / (65.0f * (f32)height));
    }
}

#endif
