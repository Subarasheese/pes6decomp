/* compiler: mwcc-3.0.1b151 */
#include "pes6/heading.h"

u32 func_009B3070(s32 first, s32 second) {
    s32 distance = (u16)((u16)second - (u16)first + PES6_FULL_TURN);
    if (distance > PES6_HALF_TURN)
        distance = (u16)(PES6_FULL_TURN - distance);
    return distance;
}
