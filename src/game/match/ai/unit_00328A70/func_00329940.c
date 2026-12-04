/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_state.h"

extern s32 func_00340590(f32 x, f32 z), func_003407B0(s32 player, f32 x, f32 z);
extern s32 func_0030E5C0(u8 *slot, u8 player), func_0030E4E0(u8 slot, s32 *role);
extern s32 func_00338940(s32 id);

s32 func_00329940(MatchJob *job) {
    u8 slot;
    f32 x, z;
    u32 word;
    s32 role;
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    MatchPlayerEventState *state = job->payload[0];
    s32 player = state->player;
    s32 clear, selected;

    Pes6MatchPlayer_GetTeamRelativeXZ(&x, &z, player);
    clear = 1;
    clear &= !func_00340590(x, z);
    clear &= !func_00340880(x, z);
    clear &= !func_003407B0(player, x, z);
    bits = &set;
    Pes6BitSet_Initialize(bits, 4, &word);
    func_003139C0(bits, state->player);
    Pes6BitSet_Write(bits, 0, clear);
    Pes6BitSet_Write(bits, 1,
                     state->role == 16 && state->otherRole == 16 && state->otherRole == (u8)player);
    func_0030E5C0(&slot, state->player);
    func_0030E4E0(slot, &role);
    if (role != 10 && role != 9 && role != 5)
        selected = 0;
    else
        selected = 1;
    Pes6BitSet_Write(bits, 2, selected);
    if (Pes6Job_SendMessage(7, bits, 1)) {
        func_00338940(0x80000011);
        func_00338940(0x8000000c);
    }
    Pes6Job_SetDone(job);
    return 1;
}
