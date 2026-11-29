/* compiler: mwcc-3.0.1b198 */
#include "pes6/option_grid.h"

void func_002F7B00(s32 group, s32 column, s32 variant, u16 *value) {
    if (value) {
        u16 *cell = optionGridEntry(defaultOptionGrid(group), column, variant);
        if (cell)
            func_001C4730(value, cell, sizeof(*cell));
    }
}
