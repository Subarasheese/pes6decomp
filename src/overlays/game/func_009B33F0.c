/* compiler: mwcc-3.0.1b210 */
#include "pes6/target_heading.h"

extern s32 Pes6Math_Atan2Fixed(s32 y, s32 x);

u32 func_009B33F0(const Pes6MatchPlayer *from, const Pes6MatchPlayer *to)
{
    return Pes6Math_Atan2Fixed(-(s32)(to->z - from->z), (s32)(to->x - from->x)) & 0xffff;
}
