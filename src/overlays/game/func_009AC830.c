/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"
#include "pes6/ball_action.h"

u8 func_009AC830(NetBallMotion *motion, s8 side, u8 previous, s32 profile)
{
    NetVector velocity = motion->velocity;
    u8 hit, active, fresh;
    s32 event;
    if (side == 1) {
        hit = func_009AE900(&motion->impulse, motion, profile);
    } else if (side == -1) {
        hit = func_009ADB60(&motion->impulse, motion, previous, profile);
    } else {
        motion->impulse.x = 0.0f;
        motion->impulse.y = 0.0f;
        motion->impulse.z = 0.0f;
        hit = 0;
    }
    if (hit == 0)
        return hit;
    active = func_009ACB20(motion, side, hit);
    if (active == 0)
        return active;
    func_009AD9F0(motion, profile);
    fresh = active & ~(u8)(active & previous);
    if (fresh) {
        func_009AD400(motion, func_009ACA70(side, fresh));
        if (side == 1) {
            if (fresh & (NET_FACE_NEGATIVE_Z | NET_FACE_POSITIVE_Z))
                event = 9;
            else if (fresh & NET_FACE_ROOF)
                event = 10;
            else
                event = 11;
        } else {
            if (fresh & (NET_FACE_NEGATIVE_Z | NET_FACE_POSITIVE_Z))
                event = 6;
            else if (fresh & NET_FACE_ROOF)
                event = 7;
            else
                event = 8;
        }
        Pes6Ball_ClearOwnerAnchor();
        func_009945C0(event);
    }
    if ((velocity.x != 0.0f && velocity.x * motion->velocity.x <= 0.0f) ||
        (velocity.y != 0.0f && velocity.y * motion->velocity.y <= 0.0f) ||
        (velocity.z != 0.0f && velocity.z * motion->velocity.z <= 0.0f))
        func_009AD400(motion, func_009ACA70(side, active));
    return active;
}
