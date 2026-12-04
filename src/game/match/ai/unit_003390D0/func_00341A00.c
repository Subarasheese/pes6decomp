/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_00310BA0(s32 index);
extern u8 func_00310BE0(s32 index, s32 slot);

s32 func_00341A00(s32 team, s32 count, f32 distanceSquared) {
    s32 i;
    s32 withinRange = 0;
    for (i = 0; i < count; ++i)
        withinRange |= (f32)func_00310BA0(func_00310BE0(team, i)) < distanceSquared;
    return withinRange;
}
