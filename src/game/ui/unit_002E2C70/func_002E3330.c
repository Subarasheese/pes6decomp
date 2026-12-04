/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"
#include "pes6/menu_frame.h"

void func_002E3330(EmblemGrid *grid, const WidgetPosition *position) {
    if (!(grid && position))
        return;
    func_001EDA50(grid->imageBank, position);
}
