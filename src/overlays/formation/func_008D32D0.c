/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_grid_panels.h"

typedef struct { f32 x, y, width, height; } FormationGridBounds;

extern void func_008B9AB0(void *cursor, s32 shown), func_008B9B00(void *cursor, s32 x, s32 y);
extern s32 func_001D7A20(void *widget, FormationGridBounds *bounds, u16 anchor);

void func_008D32D0(FormationGridPanels *grid, u8 selected)
{
    FormationGridBounds bounds;
    s32 i;
    if (grid) {
        grid->selected = selected;
        if (selected < grid->count) {
            func_008B9AB0(grid->cursor, 1);
            func_001D7A20(grid->anchor, &bounds, 0x55);
            bounds.y += (f32)(selected * grid->rowHeight);
            func_008B9B00(grid->cursor, (s32)bounds.x, (s32)bounds.y);
        } else {
            func_008B9AB0(grid->cursor, 0);
        }
        for (i = 0; i < grid->count; ++i) {
            const WidgetColor *color;
            if (grid->enabled[i]) {
                if (i == selected)
                    color = func_008C5050(0);
                else
                    color = func_008C5050(1);
            } else {
                color = func_008C5050(2);
            }
            colorFormationRow(grid, (u8)i, color);
        }
    }
}
