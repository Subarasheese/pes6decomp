#ifndef PES6_MASTERLEAGUE_SCROLL_VIEW_H
#define PES6_MASTERLEAGUE_SCROLL_VIEW_H

#include "pes6/league_row_position.h"

typedef struct {
    void *widget;
} MasterLeagueScrollCursor;

typedef struct {
    u8 reserved00[0x2c];
    LeagueRowPosition positions[42];
    void *rows[42];
    u8 reserved374[0x41c - 0x374];
    s8 *labels[42];
    u8 reserved4C4[0x618 - 0x4c4];
    union {
        s32 control;
        void *scrollbar;
    };
    u8 reserved61C[4];
    MasterLeagueScrollCursor *cursor;
    u8 reserved624[0x0c];
    s16 count;
    u8 selected, reserved633;
    s16 start, rowHeight;
} MenuScrollView;

extern MenuScrollView *func_00B5B230(void);
extern void func_002DF8E0(void *widget, s32 visible);
extern void func_00972040(void *cursor, u8 column, s32 row);

static inline void setMasterLeagueCursorVisible(s32 visible) {
    MenuScrollView *view = func_00B5B230();
    if (view != 0)
        func_002DF8E0(view->cursor->widget, visible);
}

#endif
