/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

extern void func_002871C0(f32 position[3]);

s32 func_009A8760(NetMesh *mesh, u8 mask, const NetVector *position, s8 side)
{
    NetVector local;
    f32 ball[3];
    NetContact contacts[4];
    s32 i, count = 0;
    f32 x = position->x;
    f32 z = position->z;
    f32 y = position->y;
    local.x = x;
    local.y = y;
    local.z = z;
    func_002871C0(ball);
    if (ball[0] < 0.0f) {
        local.x *= -1.0f;
        local.z *= -1.0f;
    }
    if (side != 1 && side != -1)
        return 0;
    if ((mask & NET_FACE_ROOF) && func_009A9420(&contacts[count], mesh, &local, side))
        ++count;
    if ((mask & NET_FACE_BACK) && func_009A9730(&contacts[count], mesh, &local, side))
        ++count;
    if ((mask & NET_FACE_NEGATIVE_Z) && func_009A9050(&contacts[count], mesh, &local, side))
        ++count;
    if ((mask & NET_FACE_POSITIVE_Z) && func_009A8C80(&contacts[count], mesh, &local, side))
        ++count;
    for (i = 0; i < count; ++i)
        func_009A8970(&contacts[i], &local, side);
    return count;
}
