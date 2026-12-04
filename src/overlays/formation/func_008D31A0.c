/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_grid_panels.h"

void func_008D31A0(FormationGridPanels *grid, u8 row, u8 enabled)
{
    if (grid && row < grid->count) {
        const WidgetColor *color;
        if (enabled)
            enabled = 1;
        grid->enabled[row] = enabled;
        if (enabled) {
            if (row == grid->selected)
                color = func_008C5050(0);
            else
                color = func_008C5050(1);
        } else {
            color = func_008C5050(2);
        }
        colorFormationRow(grid, row, color);
    }
}
