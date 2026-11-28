/* compiler: mwcc-3.0.1b198 */
#include "pes6/option_grid.h"

void func_002F7C60(s32 group, s32 column, s32 variant, const u16 *value) {
    if (value) {
        u16 *cell = optionGridEntry(savedOptionGrid(group), column, variant);
        if (cell)
            func_001C4730(cell, value, sizeof(*cell));
    }
}
