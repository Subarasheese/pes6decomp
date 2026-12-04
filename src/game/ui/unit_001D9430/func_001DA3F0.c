/* compiler: mwcc-3.0.1b151 */
#include "pes6/team_texture_pixels.h"

extern s32 D_0052AB90[];
extern StripPatternEntry *D_0052ABAC[];

StripPatternEntry *func_001DA3F0(s32 group)
{
    StripPatternEntry *entry = 0;
    if (D_0052ABAC[0] != 0 && group >= 0 && group < D_0052AB90[0])
        entry = &D_0052ABAC[0][group];
    if (entry != 0 && entry->pattern != 0)
        return entry;
    return 0;
}
