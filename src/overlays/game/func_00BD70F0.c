/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/heading.h"

u16 func_00BD70F0(PairedContext *ctx, s32 group) {
    PairedActor *actor = ctx->actor;
    u16 clip = 0;
    u8 turn;

    switch (actor->playback->clip) {
    case 0x29e:
    case 0x2a0:
    case 0x29f:
    case 0x2a1:
    case 0x385:
        switch (group) {
        case 0:
        case 1:
            clip = 0x507;
            break;
        case 2:
            clip = 0x506;
            break;
        default:
            break;
        }
        break;
    case 0x253:
        turn = (u16)(actor->heading - actor->targetHeading + PES6_FULL_TURN) <= PES6_HALF_TURN;
        switch (group) {
        case 0:
        case 1:
            if (actor->playback->mirrored == turn)
                clip = 0x4cc;
            else
                clip = 0x51d;
            break;
        case 2:
            if (actor->playback->mirrored == turn)
                clip = 0x4ca;
            else
                clip = 0x51c;
            break;
        default:
            break;
        }
        break;
    case 0x4b8:
        switch (group) {
        case 0:
        case 1:
            if (actor->speed > 1664)
                clip = 0x4bc;
            else
                clip = 0x4bb;
            break;
        case 2:
            if (actor->speed > 1664)
                clip = 0x4ba;
            else
                clip = 0x4b9;
            break;
        default:
            break;
        }
        break;
    case 0x2c6:
        clip = 0x4e8;
        break;
    default:
        break;
    }
    return clip;
}
