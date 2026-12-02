/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "types.h"

extern const s32 D_003D2BF0[5];

static inline s32 windowPalettePacketSize(s32 count)
{
    return count ? count * 0x120 : 0;
}

s32 func_001F5140(s32 format, s32 palettes, s32 primitives)
{
    s32 size = 0;
    size += 0x10;
    if (palettes) {
        size += windowPalettePacketSize(palettes);
        size += 0x10;
    }
    size += 0x20;
    size += primitives * D_003D2BF0[format];
    size += 0x10;
    return size;
}

const s32 D_003D2BF0[5] = {0x50, 0xA0, 0x80, 0xD0, 0x20};
