/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

typedef struct {
    u32 button, event;
} PadButtonMap;
extern u32 D_003984A0[13], D_003D1830[10];

u32 D_003D1720[16] = {0x0, 0x8,     0x4,     0x0, 0x1, 0x20000, 0x10000, 0x0,
                      0x2, 0x80000, 0x40000, 0x0, 0x0, 0x0,     0x0,     0x0};
PadButtonMap D_003D1760[14] = {{0x4000, 0x20},       {0x1000, 0x40},       {0x400, 0x80},
                               {0x800, 0x100},       {0x100, 0x200},       {0x200, 0x400},
                               {0x8000, 0x800},      {0x2000, 0x1000},     {0x1, 0x2000},
                               {0x8, 0xc000},        {0x100000, 0x800000}, {0x200000, 0x400000},
                               {0x400000, 0x100000}, {0x800000, 0x200000}};

static inline u32 padDirectionBits(u32 input)
{
    u32 bits = 0;
    if (input & 0xf0) {
        if (input & 0x80)
            bits |= 1;
        if (input & 0x20)
            bits |= 2;
        if (input & 0x10)
            bits |= 4;
        if (input & 0x40)
            bits |= 8;
    }
    return D_003D1720[bits];
}

static inline u32 padButtonBits(u32 input)
{
    u32 result = 0, i;
    if (input & 0xf0ff09) {
        for (i = 0; i < 14; i++)
            if (input & D_003D1760[i].button)
                result |= D_003D1760[i].event;
    }
    return result;
}

static inline u32 firstPadEvent(u32 mask, const u32 *priority, s32 count)
{
    s32 i;
    u32 first = 0;
    for (i = 0; i < count; i++) {
        if (mask & priority[i]) {
            first = priority[i];
            break;
        }
    }
    return first;
}
u32 func_001BCD60(u32 input, s32 prioritize)
{
    u32 result = 0;
    result |= padDirectionBits(input);
    result |= padButtonBits(input);
    if (result && prioritize) {
        u32 primary = firstPadEvent(result, D_003984A0, 13),
            secondary = firstPadEvent(result, D_003D1830, 10);
        result = primary | secondary;
    }
    return result;
}
