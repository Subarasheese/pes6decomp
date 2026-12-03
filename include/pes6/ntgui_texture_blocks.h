#ifndef PES6_NTGUI_TEXTURE_BLOCKS_H
#define PES6_NTGUI_TEXTURE_BLOCKS_H

#include "types.h"

static inline s32 ntguiTextureBlocks(s32 format, s16 width, s16 height)
{
    s32 columns = (width + 63) / 64;
    s32 rows = (format & 2) ? (height + 63) / 64 : (height + 31) / 32;

    return columns * rows;
}

#endif
