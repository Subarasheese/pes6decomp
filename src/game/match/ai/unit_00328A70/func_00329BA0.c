/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_clock.h"
#include "pes6/match_player_event_state.h"

extern s32 Pes6MatchPlayer_GetSquadIndex(u8 player);
extern s32 func_00333600(s32 index), func_00341910(s32 mode, s32 minimum, s32 maximum);
extern s32 func_00338640(s32 id, s32 delay), func_00338940(s32 id);

s32 func_00329BA0(MatchJob *job) {
    u32 word;
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    MatchPlayerEventState *state = job->payload[0];
    MatchEventClock *clock = job->payload[3];
    s32 active;

    bits = &set;
    Pes6BitSet_Initialize(bits, 9, &word);
    func_003139C0(bits, state->selected);
    Pes6BitSet_Write(bits, 0, state->secondState == 1 || state->firstState == 1);
    Pes6BitSet_Write(bits, 1, state->role == 16);
    Pes6BitSet_Write(bits, 2, state->firstState == 2);
    Pes6BitSet_Write(bits, 3, state->secondState == 2);
    Pes6BitSet_Write(bits, 4, state->secondState == 3);
    if (Pes6Job_SendMessage(0xf, bits, 1)) {
        if (func_00333600(6))
            func_00338940(0x8000001f);
        if (func_00341910(0, 5, 10)) {
            func_00338940(0x8000001e);
            func_00338640(0x8000001e, 50);
        }
    }
    active = Pes6BitSet_Lookup(bits, 3);
    if ((active | Pes6BitSet_Lookup(bits, 4)) && Pes6BitSet_Lookup(bits, 2)) {
        state->team = Pes6MatchPlayer_GetSquadIndex(state->player);
        func_003394E0(clock, 9, state->team, 2);
    }
    Pes6Job_SetDone(job);
    return 1;
}
