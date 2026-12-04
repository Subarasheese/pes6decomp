/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_response.h"
#include "pes6/target_heading.h"

extern u16 func_009B34C0(f32 x, f32 z, f32 aimX, f32 aimZ);
extern s32 func_00BBB990(s32 heading, s32 scale), func_00BBB9C0(s32 heading, s32 scale);

static inline s32 pointDistance(f32 x, f32 z, f32 otherX, f32 otherZ) {
    f32 dx = x - otherX, dz = z - otherZ;
    return (s32)func_001CD9E0(dx * dx + dz * dz);
}

void func_00BE83E0(PairedActor *actor, s32 percent, f32 x, f32 z, f32 targetX, f32 targetZ) {
    u32 playerDistance = pointDistance(actor->x, actor->z, targetX, targetZ);
    u32 distance = pointDistance(x, z, targetX, targetZ);
    s32 heading = (u16)func_009B34C0(x, z, targetX, targetZ);
    f32 toOrigin =
        (f32)(u32)func_009B3070(func_009B3480((Pes6MatchPlayer *)actor, x, z) & 0xffff, heading);
    f32 turn = (f32)(u32)func_009B3070(actor->heading, heading);

    if (!(toOrigin <= 28672.0f) && turn < 4096.0f) {
        distance += 2560;
    } else {
        f32 targetWeight = 1.0f + 0.5f * percent / 100.0f - toOrigin / 32768.0f;
        f32 playerWeight = 1.5f - turn / 32768.0f;
        distance = (u32)((f32)distance * targetWeight + (f32)playerDistance * playerWeight);
    }

    actor->aimX = x + (f32)func_00BBB990(heading, distance);
    actor->aimZ = z + (f32)func_00BBB9C0(heading, distance);
}
