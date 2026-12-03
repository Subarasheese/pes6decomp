#ifndef PES6_NTGUI_JAPANESE_FONT_CELL_H
#define PES6_NTGUI_JAPANESE_FONT_CELL_H

#include "types.h"

static inline s32 ntguiFontCellAllowed(u32 extension, u32 row, u32 col)
{
    if (row - 0x21U >= 0x5E || col < 0x21 || col > 0x7E)
        return 0;
    if (extension &&
        (row == 0x22 || row == 0x26 || row == 0x27 ||
            (row >= 0x29 && row <= 0x2B) || (row >= 0x30 && row <= 0x6D)))
        return 0;
    return 1;
}

#endif
