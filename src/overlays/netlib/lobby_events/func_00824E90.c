/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_channel_status.h"

extern u8 D_008AA018[];
extern s32 func_00831920(void);

static inline s32 teamAvailable(const u8 *mask, s32 index)
{
    /* This team uses a separate eligibility check. */
    if (index == 0xDD)
        return (s8)func_00831920() == 1;
    if (index > 256)
        return 0;
    {
        u16 byte = (u32)index / 8, bit = index % 8;
        u8 value = mask[byte];
        return (value & (u8)(0x80 >> bit)) != 0;
    }
}

s32 func_00824E90(u16 team)
{
    const u8 *mask;
    if (D_008A4398[0] == 0)
        mask = 0;
    else
        mask = D_008AA018;
    if (D_008A4398[0] == 0)
        return 1;
    if (!mask)
        return 0;
    return teamAvailable(mask, team);
}
