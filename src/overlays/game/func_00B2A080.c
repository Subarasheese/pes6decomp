/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_shot.h"

typedef union {
    ShotActor actor;
    struct {
        u8 reserved00[0xb0];
        u32 flags, previousFlags;
    } input;
} MatchInputActor;

extern u32 D_00591E7C[];

static inline void clearInputs(MatchInputActor *actor, u32 mask) {
    actor->input.flags &= ~mask;
    actor->input.previousFlags &= ~mask;
    D_00591E7C[0] &= ~mask;
}

static inline s32 controllerLayout(u8 slot) {
    if (slot >= 8)
        return 0;
    return D_00591972[slot][0];
}

void func_00B2A080(void *context, MatchInputActor *actor) {
    if (actor->actor.player.x < 0.0f) {
        clearInputs(actor, 0x8000);
        if (controllerLayout(actor->actor.shot.inputSlot) == 1) {
            actor->actor.shot.secondaryHeading = actor->actor.shot.trigger = 0;
            clearInputs(actor, 2);
        }
    }
    if (actor->actor.player.role != 4 && actor->actor.player.role != 8 &&
        actor->actor.player.role != 9)
        clearInputs(actor, 0x4000);
    clearInputs(actor, 0xf1004);
}
