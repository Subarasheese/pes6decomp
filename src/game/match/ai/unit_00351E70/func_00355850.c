/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_period_message.h"

extern s32 Pes6MatchPlayer_GetSquadIndex(u8 player), func_00335390(void);
extern s32 func_003107E0(s32 *index, s32 side), func_003566D0(s32 *state, u8 player, s32 index);
extern s32 func_00355740(s32 *state, s32 player);
extern u8 D_00591BC3[];

s32 func_00355850(MatchJob *job) {
    u8 selected;
    s32 index, state, kind;
    u32 words[2];
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    u8 player;
    s32 side, report, other, either, playerIndex;
    void *sides;

    bits = &set;
    Pes6BitSet_Initialize(bits, 37, words);
    player = job->arg[0].byte;
    playerIndex = player;
    sides = job->payload[3];
    side = (u8)Pes6MatchPlayer_GetSquadIndex(player);
    func_003414D0(&selected, 3, side);
    func_003566D0(&state, player, 2);
    func_00355740(&kind, playerIndex);
    report = func_00333710(sides, (u8)side);
    func_003107E0(&index, (u8)side);
    other = index != D_00591BC3[0];
    Pes6BitSet_Write(bits, 1, func_00335390());
    Pes6BitSet_Write(bits, 6, state == 2);
    Pes6BitSet_Write(bits, 7, state == 3);
    Pes6BitSet_Write(bits, 8, state == 4 || state == 5);
    Pes6BitSet_Write(bits, 10, kind == 1);
    Pes6BitSet_Write(bits, 11, kind == 2 || kind == 3);
    Pes6BitSet_Write(bits, 12, kind == 2);
    Pes6BitSet_Write(bits, 13, kind == 3);
    Pes6BitSet_Write(bits, 15, kind == 4);
    Pes6BitSet_Write(bits, 16, kind == 5);
    Pes6BitSet_Write(bits, 18, other);
    Pes6BitSet_Write(bits, 19, selected == (u8)side);
    Pes6BitSet_Write(bits, 20, other);
    Pes6BitSet_Write(bits, 22, selected == (u8)side);
    Pes6BitSet_Write(bits, 23, report == 13);
    Pes6BitSet_Write(bits, 24, report >= 14);
    Pes6BitSet_Write(bits, 25, report < 13);
    Pes6BitSet_Write(bits, 29, state == 2);
    Pes6BitSet_Write(bits, 30, state == 3);
    either = Pes6BitSet_Lookup(bits, 29);
    Pes6BitSet_Write(bits, 28, either | Pes6BitSet_Lookup(bits, 30));
    Pes6BitSet_Write(bits, 33, state == 2);
    Pes6BitSet_Write(bits, 34, state == 3);
    Pes6BitSet_Write(bits, 35, selected == (u8)side);
    either = Pes6BitSet_Lookup(bits, 33);
    Pes6BitSet_Write(bits, 32, either | Pes6BitSet_Lookup(bits, 34));
    Pes6Job_SendMessage(0x94, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
