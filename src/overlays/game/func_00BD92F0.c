/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

s32 func_00BD92F0(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;

    if (actor->x > 13369.0f) {
        if (!(actor->z <= 951.0f))
            return 0;
        else if (actor->z < -951.0f)
            return 0;
        else
            return 1;
    }
    if (actor->x < -13369.0f) {
        if (!(actor->z <= 951.0f))
            return 0;
        else if (actor->z < -951.0f)
            return 0;
        else
            return 1;
    }
    return 0;
}
