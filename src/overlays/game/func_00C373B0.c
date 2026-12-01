/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

extern f32 D_00591E6C[], D_00591E70[], D_00591E74[];
extern void func_00B2A6E0(PairedContext *, f32 outXZ[2], u16 *outHeading, u32 endFrame);
extern void func_00B84790(PairedContext *, u16 clip, u16 heading, u8 mirrored, s32 mode, f32 offset);

void func_00C373B0(s32 id, s32 player, s32 frame) {
    s32 previous = player - 1;
    PatternSlot *slot = &D_00CCB690[patternSlotIndex(id)];
    PairedContext *owner = func_00B2A420(slot->players[0]);
    PairedActor *actor = owner->actor;
    f32 savedZ, savedX;
    u16 savedHeading;

    savedX = actor->x;
    savedZ = actor->z;
    savedHeading = actor->heading;
    if (actor->playback->frame < (f32)frame) {
        f32 xz[2];
        u16 heading;
        func_00B2A6E0(owner, xz, &heading, (u16)frame);
        owner->actor->x = xz[0];
        owner->actor->z = xz[1];
        owner->actor->heading = heading;
    }
    /* Sample this player's pattern position, then restore the lead's pose. */
    actor = owner->actor;
    func_00B84790(owner, actor->playback->clip, actor->heading, slot->mirrored, 1,
                  (f32)(previous * 2));
    {
        f32 *position = slot->positions[player];
        f32 x = D_00591E6C[0], y = D_00591E70[0], z = D_00591E74[0];
        position[0] = x;
        position[1] = y;
        position[2] = z;
    }
    owner->actor->x = savedX;
    owner->actor->z = savedZ;
    owner->actor->heading = savedHeading;
}
