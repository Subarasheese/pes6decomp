#ifndef PES6_MASTERLEAGUE_SCROLL_VIEW_H
#define PES6_MASTERLEAGUE_SCROLL_VIEW_H

#include "pes6/league_cursor.h"

typedef struct {
    u32 reserved00;
    void *window, *rowLayer;
    u8 reserved0C[0x2c - 0x0c];
    LeagueRowPosition positions[42];
    void *rows[42];
    s8 *badges[42];
    s8 *labels[42];
    u8 reserved4C4[0x614 - 0x4c4];
    void *panel;
    union {
        s32 control;
        void *scrollbar;
    };
    u8 reserved61C[4];
    LeagueCursor *cursor;
    u8 reserved624[0x0c];
    s16 count;
    u8 selected, reserved633;
    s16 start, rowHeight;
} MenuScrollView;

extern MenuScrollView *func_00B5B230(void);
extern void func_002DF8E0(void *widget, s32 visible);

static inline void setMasterLeagueCursorVisible(s32 visible) {
    MenuScrollView *view = func_00B5B230();
    if (view != 0)
        func_002DF8E0(view->cursor->widget, visible);
}

#endif
