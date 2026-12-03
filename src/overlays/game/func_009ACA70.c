/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

s32 func_009ACA70(s8 side, u8 mask)
{
    s32 impact = 0;
    if (side == 1) {
        if (mask & NET_FACE_ROOF)
            impact = 2;
        if (mask & NET_FACE_NEGATIVE_Z)
            impact = 4;
        if (mask & NET_FACE_POSITIVE_Z)
            impact = 3;
        if (mask & NET_FACE_BACK)
            impact = 5;
    } else {
        if (mask & NET_FACE_ROOF)
            impact = 1;
        if (mask & NET_FACE_NEGATIVE_Z)
            impact = 3;
        if (mask & NET_FACE_POSITIVE_Z)
            impact = 4;
        if (mask & NET_FACE_BACK)
            impact = 6;
    }
    return impact;
}
