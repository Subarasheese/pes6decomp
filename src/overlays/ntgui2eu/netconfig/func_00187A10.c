/* compiler: ee-gcc-2.9-Os-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[0x5ac];
    s32 width;
    u8 reserved5B0[0x398];
    s32 border;
    u8 reserved94C[4];
    s32 leading, trailing;
    u8 reserved958[0x2c];
    s32 firstCellWidth, cellWidth;
    u8 reserved98C[0x38];
    s32 count;
    u8 reserved9C8[4];
    s32 gap;
} WidgetGrid;

void func_00187A10(WidgetGrid *grid) {
    s32 count = grid->count;
    s32 available = grid->width - grid->border * 2 - grid->leading - grid->trailing;
    s32 width = (available - (count - 1) * grid->gap) / count;
    grid->firstCellWidth = width;
    grid->cellWidth = width;
}
