/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

u8 func_00BD94C0(PairedContext *ctx) {
    s32 speed = ctx->actor->speed;
    s32 clip;
    u8 group;
    if (speed <= 0x680 || (clip = ctx->actor->playback->clip) == 0x489 || clip == 0x442 ||
        clip == 0x1bf || clip == 0x112 || clip == 0 || clip == 0x12e) {
        group = 1;
    } else if (speed <= 0x700 && clip != 0x2c0 && clip != 0x2b4) {
        group = 2;
    } else {
        group = 0;
    }
    return group;
}
