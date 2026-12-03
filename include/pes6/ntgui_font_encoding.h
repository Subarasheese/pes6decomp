#ifndef PES6_NTGUI_FONT_ENCODING_H
#define PES6_NTGUI_FONT_ENCODING_H

#include "types.h"

extern u32 D_005B3694, D_005B3698;
extern const u16 *D_005B369C, *D_005B36A0;

extern u32 func_0011ABE0(const u8 **cursor);
extern u32 func_0011BA88(const u16 **cursor);
extern u32 func_0011BAF0(const u8 **cursor);

static inline s32 ntguiFontAcceptsScalar(u32 code)
{
    u32 lastSurrogateOffset = 0x7FF;

    if (code > 0x10FFFF)
        return 0;
    return lastSurrogateOffset < code - 0xD800;
}

#endif
