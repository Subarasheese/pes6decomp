#ifndef PES6_OPTION_GRID_H
#define PES6_OPTION_GRID_H

#include "types.h"
/* Both option-file buffers use four rows of nine two-byte values, followed by the column
 * attributes. */
typedef struct {
    u16 entries[4][9];
    u8 attributes[9], reserved51[0x0b];
} OptionGrid;
typedef char check_option_grid_size[sizeof(OptionGrid) == 0x5c ? 1 : -1];
OptionGrid *func_002239A0(void), *func_00223A70(void);
void *func_001C4730(void *dest, const void *src, u32 bytes);
static inline OptionGrid *defaultOptionGrid(s32 group) {
    if (group < 9)
        return &func_002239A0()[group];
    return 0;
}
static inline OptionGrid *savedOptionGrid(s32 group) {
    if (group < 9)
        return &func_00223A70()[group];
    return 0;
}
static inline u16 *optionGridEntry(OptionGrid *grid, s32 column, s32 variant) {
    if (!grid)
        return 0;
    if (column < 9 && variant < 4)
        return &grid->entries[variant][column];
    return 0;
}

#endif
