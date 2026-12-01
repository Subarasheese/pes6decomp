/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/player_appearance.h"

typedef struct {
    u8 reserved00[0x178c];
    Pes6PlayerAppearance *clip;
    u8 reserved1790[0x1848];
    union { s32 duration; u16 shortDuration; } fallback;
} MatchClipEntry;

extern u8 *D_003E74CC;

s32 func_002082C0(s32 index)
{
    u8 *base = D_003E74CC;
    MatchClipEntry *entry = (MatchClipEntry *)((u8 *)(u32)(index * 4) + (u32)base);
    u8 value = entry->clip->phase2;
    u16 result;

    if (value)
        result = (u16)((u8)value * 2);
    else
        result = entry->fallback.shortDuration;
    return result;
}
