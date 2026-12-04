/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

extern void *func_001C48E8(void *, s32, u32);
extern u8 func_009ADD10(const NetBallMotion *motion, u8 mask);
extern void func_009AFB40(NetVector *out, const NetBallMotion *motion, s32 profile);
extern void func_009AF560(NetVector *out, const NetBallMotion *motion, s32 profile);
extern void func_009AEF80(NetVector *out, const NetBallMotion *motion, s32 profile);
extern void func_009AEC30(NetVector *out, const NetBallMotion *motion, s32 profile);

static inline void addNetImpulse(NetVector *out, const NetVector *impulse)
{
    out->x += impulse->x;
    out->y += impulse->y;
    out->z += impulse->z;
}

u8 func_009ADB60(NetVector *out, const NetBallMotion *motion, u8 previous, s32 profile)
{
    NetVector impulse;
    u8 mask = func_009ADD10(motion, previous);
    func_001C48E8(out, 0, sizeof(*out));
    if (mask == 0)
        return mask;
    if (mask & NET_FACE_BACK) {
        func_009AFB40(&impulse, motion, profile);
        addNetImpulse(out, &impulse);
        return mask;
    }
    if (mask & NET_FACE_NEGATIVE_Z) {
        func_009AF560(&impulse, motion, profile);
        addNetImpulse(out, &impulse);
        return mask;
    }
    if (mask & NET_FACE_POSITIVE_Z) {
        func_009AEF80(&impulse, motion, profile);
        addNetImpulse(out, &impulse);
        return mask;
    }
    if (mask & NET_FACE_ROOF) {
        func_009AEC30(&impulse, motion, profile);
        addNetImpulse(out, &impulse);
        return mask;
    }
    return mask;
}
