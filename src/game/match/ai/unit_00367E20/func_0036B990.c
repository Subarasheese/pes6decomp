/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

s32 func_0036B990(struct Pes6BitSet *bits, MatchJob *job, const MatchScoreEvent *event) {
    s32 value;
    s32 value2;
    s32 value3;
    s32 value4;
    s32 value5;
    u8 value6;
    u8 value7;
    u8 value8;

    value8 = event->match.minute;
    value3 = 1;
    if ((value8 != 0x5A) && (value8 != 0x78)) {
        value3 = 0;
    }
    Pes6BitSet_Write(bits, 0x13, value3);
    func_0036B580(bits, event);
    func_0036B170(bits, event);
    value6 = event->match.minute;
    Pes6BitSet_Write(bits, 0x77, event->match.period == 2);
    value = value6 & 0xFF;
    Pes6BitSet_Write(bits, 0x78, value < 0x5F);
    Pes6BitSet_Write(bits, 0x79, value == 0x5F);
    Pes6BitSet_Write(bits, 0x7A, value == 0x60);
    Pes6BitSet_Write(bits, 0x7B, value == 0x61);
    Pes6BitSet_Write(bits, 0x7C, value == 0x62);
    Pes6BitSet_Write(bits, 0x7D, value == 0x63);
    Pes6BitSet_Write(bits, 0x7E, value == 0x64);
    value4 = value == 0x65;
    if (value4 == 0) {
        value4 = value == 0x66;
    }
    Pes6BitSet_Write(bits, 0x7F, value4);
    Pes6BitSet_Write(bits, 0x80, value >= 0x67);
    value7 = event->match.minute;
    Pes6BitSet_Write(bits, 0x81, event->match.period == 3);
    value2 = value7 & 0xFF;
    Pes6BitSet_Write(bits, 0x82, value2 < 0x6E);
    Pes6BitSet_Write(bits, 0x83, value2 == 0x6E);
    Pes6BitSet_Write(bits, 0x84, value2 == 0x6F);
    Pes6BitSet_Write(bits, 0x85, value2 == 0x70);
    Pes6BitSet_Write(bits, 0x86, value2 == 0x71);
    Pes6BitSet_Write(bits, 0x87, value2 == 0x72);
    Pes6BitSet_Write(bits, 0x88, value2 == 0x73);
    value5 = value2 == 0x74;
    if (value5 == 0) {
        value5 = value2 == 0x75;
    }
    Pes6BitSet_Write(bits, 0x89, value5);
    Pes6BitSet_Write(bits, 0x8A, value2 >= 0x76);
    return 1;
}
