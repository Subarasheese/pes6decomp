/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_replay.h"

void func_00BB6AB0(s32 id, ReplayActorPosition *out, f32 height) {
    f32 value;
    s32 slot = id & 0xff;
    s32 index;

    if (slot != 0xff) {
        index = slot % 23;
    } else {
        index = 1;
    }
    func_00270530(&Pes6MatchPlayers[index], out);
    value = -300.0f;
    if (height < -300.0f) {
        value = -300.0f + (-300.0f - height);
        if (!(value <= -250.0f))
            value = -250.0f;
    }
    out->y = value;
}
