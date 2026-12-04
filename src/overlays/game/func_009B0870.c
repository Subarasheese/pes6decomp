/* compiler: mwcc-3.0.1b210 */
#pragma no_branch_likely on
#include "pes6/goal_net.h"
#include "pes6/match_replay.h"

extern NetState D_00CBA918;
extern u16 func_009B4390(void), func_009B44E0(void), func_009B4580(void);

void func_009B0870(void)
{
    NetState *state = &D_00CBA918;
    s32 current = func_009B4390();
    s32 end = func_009B44E0();
    s8 packed;
    if (func_009B44E0() < func_009B4580())
        end += REPLAY_FRAMES;
    if (func_009B4390() <= func_009B4580())
        current += REPLAY_FRAMES;
    if (end < current) {
        state->side = 0;
        state->event = 0;
        return;
    }
    state->packedState = D_003E758C->frames[func_009B4390()].flag350;
    packed = state->packedState;
    state->side = (s8)(packed & 3) - 1;
    state->event = packed & 0xf8;
    state->event = (s32)state->event >> 3;
}
