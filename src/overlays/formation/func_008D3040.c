/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_grid_panels.h"

static inline void releaseFormationPanel(FormationRowPanel **slot)
{
    if (*slot) {
        func_001D6E40(*slot);
        *slot = 0;
    }
}

void func_008D3040(FormationGridPanels *grid)
{
    s32 i, column;
    if (grid) {
        func_001F3CA0(grid->window);
        for (i = 0; i < 10; ++i) {
            releaseFormationPanel(&grid->rows[i]);
            grid->labels[i] = 0;
        }
        for (i = 0; i < 4; ++i) {
            for (column = 0; column < 3; ++column)
                releaseFormationPanel(&grid->cells[i][column]);
        }
        releaseFormationPanel(&grid->panel);
    }
}
