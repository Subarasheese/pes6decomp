#ifndef PES6_FORMATION_GRID_PANELS_H
#define PES6_FORMATION_GRID_PANELS_H

#include "pes6/widget_color.h"

typedef struct {
    u8 reserved00[0x0c];
    ColorWidget *display;
} FormationRowPanel;

typedef struct {
    u8 reserved00, selected, count, enabled[10], rowHeight, reserved0E[2];
    void *layout;
    u8 reserved14[4];
    void *window;
    u8 reserved1C[4];
    void *labels[10];
    void *reserved48, *indicator, *reserved50, *anchor;
    FormationRowPanel *panel, *rows[10], *cells[4][3];
    void *cursor;
} FormationGridPanels;

extern void func_001F3CA0(void *window), func_001D6E40(FormationRowPanel *panel);
extern const WidgetColor *func_008C5050(s32 state);
extern void func_001F18D0(void *label, const WidgetColor *color);

static inline void colorFormationRow(FormationGridPanels *grid, u8 row, const WidgetColor *color)
{
    FormationRowPanel *panel = grid->rows[row];
    if (panel)
        func_001DF460(panel->display, color);
    if (grid->labels[row])
        func_001F18D0(grid->labels[row], color);
    if (row < 4) {
        panel = grid->cells[row][2];
        if (panel)
            func_001DF460(panel->display, color);
    }
}

#endif
