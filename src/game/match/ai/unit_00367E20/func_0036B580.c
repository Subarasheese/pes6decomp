/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_score_event.h"

s32 func_0036B580(struct Pes6BitSet *bits, const MatchScoreEvent *event) {
    const MatchScoreDetail *state = &event->match;
    u8 selection;

    selection = state->minute;
    Pes6BitSet_Write(bits, 0x15, (state->period == 0));
    Pes6BitSet_Write(bits, 0x16, (selection < 6));
    Pes6BitSet_Write(bits, 0x17, (selection == 0));
    Pes6BitSet_Write(bits, 0x18, (selection == 1));
    Pes6BitSet_Write(bits, 0x19, (selection == 2));
    Pes6BitSet_Write(bits, 0x1a, (selection == 3));
    Pes6BitSet_Write(bits, 0x1b, (selection == 4));
    Pes6BitSet_Write(bits, 0x1c, (selection == 5));
    Pes6BitSet_Write(bits, 0x1d, (selection == 6));
    Pes6BitSet_Write(bits, 0x1e, (selection == 7));
    Pes6BitSet_Write(bits, 0x1f, (selection == 8));
    Pes6BitSet_Write(bits, 0x20, (selection == 9));
    Pes6BitSet_Write(bits, 0x21, (selection == 10));
    Pes6BitSet_Write(bits, 0x22, (selection == 0xb));
    Pes6BitSet_Write(bits, 0x23, (selection == 0xc));
    Pes6BitSet_Write(bits, 0x24, (selection == 0xd));
    Pes6BitSet_Write(bits, 0x25, (selection == 0xe));
    Pes6BitSet_Write(bits, 0x26, (selection == 0xf));
    Pes6BitSet_Write(bits, 0x27, (selection == 0x10));
    Pes6BitSet_Write(bits, 0x28, (selection == 0x11));
    Pes6BitSet_Write(bits, 0x29, (selection == 0x12));
    Pes6BitSet_Write(bits, 0x2a, (selection == 0x13));
    Pes6BitSet_Write(bits, 0x2b, (selection == 0x14));
    Pes6BitSet_Write(bits, 0x2c, (selection == 0x15));
    Pes6BitSet_Write(bits, 0x2d, (selection == 0x16));
    Pes6BitSet_Write(bits, 0x2e, (selection == 0x17));
    Pes6BitSet_Write(bits, 0x2f, (selection == 0x18));
    Pes6BitSet_Write(bits, 0x30, (selection == 0x19));
    Pes6BitSet_Write(bits, 0x31, (selection == 0x1a));
    Pes6BitSet_Write(bits, 0x32, (selection == 0x1b));
    Pes6BitSet_Write(bits, 0x33, (selection == 0x1c));
    Pes6BitSet_Write(bits, 0x34, (selection == 0x1d));
    Pes6BitSet_Write(bits, 0x35, (selection == 0x1e));
    Pes6BitSet_Write(bits, 0x36, (selection == 0x1f));
    Pes6BitSet_Write(bits, 0x37, (selection == 0x20));
    Pes6BitSet_Write(bits, 0x38, (selection == 0x21));
    Pes6BitSet_Write(bits, 0x39, (selection == 0x22));
    Pes6BitSet_Write(bits, 0x3a, (selection == 0x23));
    Pes6BitSet_Write(bits, 0x3b, (selection == 0x24));
    Pes6BitSet_Write(bits, 0x3c, (selection == 0x25));
    Pes6BitSet_Write(bits, 0x3d, (selection == 0x26));
    Pes6BitSet_Write(bits, 0x3e, (selection == 0x27));
    Pes6BitSet_Write(bits, 0x3f, (selection == 0x28));
    Pes6BitSet_Write(bits, 0x40, (selection == 0x29));
    Pes6BitSet_Write(bits, 0x41, (selection == 0x2a));
    Pes6BitSet_Write(bits, 0x42, (selection == 0x2b));
    Pes6BitSet_Write(bits, 0x43, (selection == 0x2c));
    Pes6BitSet_Write(bits, 0x44, (selection == 0x2d));
    Pes6BitSet_Write(bits, 0x45, state->flags & 4);
    return 1;
}
