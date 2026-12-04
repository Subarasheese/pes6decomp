/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"
#include "pes6/menu_frame.h"

void func_002E3210(EmblemGrid *grid, u8 shown) {
    if (grid)
        func_001EDAE0(grid->imageBank, shown);
}
