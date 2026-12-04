/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

extern s32 func_00BBB990(s32 angle, s32 scale), func_00BBB9C0(s32 angle, s32 scale);

u32 func_009A70B0(u16 angle, f32 x, f32 z)
{
    NetContactRequest request;
    f32 offset, dx, dz;
    if (-13440.0f < x && x < 13440.0f)
        return 0;
    if (x > 0.0f)
        offset = x - 13465.0f;
    else
        offset = 13465.0f + x;
    dx = 0.001f * func_00BBB990(angle, 1000);
    dz = 0.001f * func_00BBB9C0(angle, 1000);
    request.word = 0;
    if (0.0f < offset * dx + z * dz) {
        request.fields.side = 1;
        request.fields.mask = NET_FACE_BACK | NET_FACE_NEGATIVE_Z | NET_FACE_POSITIVE_Z;
    } else {
        request.fields.side = -1;
        request.fields.mask = NET_FACE_NEGATIVE_Z | NET_FACE_POSITIVE_Z;
    }
    return request.word;
}
