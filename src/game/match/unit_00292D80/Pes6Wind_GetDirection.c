/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    f32 x, z;
} MatchWind;

extern MatchWind Pes6Wind_Vector[];
extern s32 Pes6Math_Atan2Fixed(s32 z, s32 x);

s32 Pes6Wind_GetDirection(void)
{
    MatchWind *wind = Pes6Wind_Vector;

    return (u16)Pes6Math_Atan2Fixed((s32)(wind->z * -1000.0f), (s32)(wind->x * 1000.0f));
}
