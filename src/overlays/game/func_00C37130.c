/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

struct Pes6MatchPlayer;
extern f32 D_00591E6C[], D_00591E74[], D_00591BEC[];
extern f32 func_001CD9E0(f32 squaredDistance);
extern void func_00B84790(PairedContext *, u16 clip, u16 heading, u8 mirrored, s32 mode, f32 offset);
extern void func_00B2ACF0(PairedContext *), func_00209830(PairedPlayback *);
extern u16 func_009B34C0(f32 x, f32 z, f32 targetX, f32 targetZ);
extern void func_009B37F0(struct Pes6MatchPlayer *);

static inline u16 animationWeightLimit(const HeadingDescriptor *descriptor) {
    if (descriptor->frameDataOffset && (descriptor->flags & 1))
        return 0xffff;
    return 0xff;
}

void func_00C37130(s32 id, s32 memberIndex, u32 offset, u32 cue) {
    PatternSlot *slot = &D_00CCB690[patternSlotIndex(id)];
    PairedContext *lead = func_00B2A420(slot->players[0]);
    PairedContext *member = func_00B2A420(slot->players[memberIndex]);
    f32 z, x;
    PairedActor *actor = member->actor;
    u32 frameWeight;
    f32 dx, dz;
    f32 distance;
    u16 scale;
    HeadingDescriptor *descriptor;

    x = slot->positions[memberIndex][0];
    z = slot->positions[memberIndex][2];
    func_00B84790(member, actor->playback->clip, actor->heading, slot->mirrored, 1, (f32)offset);
    frameWeight = func_00B2ABD0(member, member->actor->playback->clip, (u16)cue);
    if (!frameWeight)
        frameWeight = 1;
    dx = D_00591E6C[0] - x;
    dz = D_00591E74[0] - z;
    distance = (s32)func_001CD9E0(dx * dx + dz * dz);
    actor = member->actor;
    descriptor = actor->playback->descriptor;
    scale = animationWeightLimit(descriptor);
    actor->motionSpeed = (s32)((f32)scale * (distance * D_00591BEC[0]) / (f32)frameWeight);
    member->control->movementHeading = func_009B34C0(D_00591E6C[0], D_00591E74[0], x, z);
    func_00B2ACF0(member);
    if (lead->actor->id > member->actor->id) {
        func_009B37F0((struct Pes6MatchPlayer *)member->actor);
        func_00209830(member->actor->playback);
        func_00B2ACF0(member);
    }
}
