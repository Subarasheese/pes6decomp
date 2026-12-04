/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

extern s32 func_0030F2B0(s32 *phase);

s32 func_0036BBD0(struct Pes6BitSet *bits, MatchJob *job, const MatchScoreEvent *event) {
    const MatchScoreDetail *detail = &event->match;
    s32 choice = event->half, previous;
    s32 kind;
    s32 phase, special, ordinary, group;
    s32 eligible;
    func_0030F2B0(&phase);
    previous = event->playbackIndex;
    kind = detail->clip;
    special = phase == 3;
    group = highlightPlaybackStatus(kind, previous);
    Pes6BitSet_Write(bits, 0x3, event->kind == 0);
    ordinary = !special;
    Pes6BitSet_Write(bits, 0x4, ordinary);
    Pes6BitSet_Write(bits, 0x6, choice == 0);
    Pes6BitSet_Write(bits, 0x7, choice == 1);
    Pes6BitSet_Write(bits, 0x8, choice == 2);
    Pes6BitSet_Write(bits, 0xa, choice == 0);
    Pes6BitSet_Write(bits, 0xb, special);
    Pes6BitSet_Write(bits, 0xc, event->kind == 1);
    eligible = 0;
    do {
        if (group != 4)
            break;
        if (!func_00BC8D30())
            break;
        eligible = 1;
    } while (0);
    Pes6BitSet_Write(bits, 0xd, eligible);
    Pes6BitSet_Write(bits, 0xe,
                     event->previousHome == detail->home && event->previousAway == detail->away &&
                         (detail->flags & 1));
    Pes6BitSet_Write(bits, 0xf, ordinary);
    Pes6BitSet_Write(bits, 0x10, special);
    return 1;
}
