/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

extern s32 func_00C5B530(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B3C0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B1F0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5AF80(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5ADD0(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5ABB0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5A9D0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5A7D0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00370000(f32 *), func_0036FFA0(f32 *);
extern s32 func_0036FFD0(void *), func_0036FF40(void *), func_0036FE30(void *),
    func_0036FEC0(void *);

s32 func_00367E90(MatchScoreDetail *detail, MatchEvent *first, MatchEvent *last, s32 actor,
                  s32 otherActor) {
    if (first == NO_EVENT || last == NO_EVENT)
        return 0;
    detail->secondary = 0;
    detail->flags38 = 0;
    if (func_00C5B530(first, last, otherActor))
        detail->flags38 |= 0x1;
    if (func_00C5B3C0(first, last, otherActor))
        detail->flags38 |= 0x2;
    if (func_00C5B1F0(first, last, otherActor))
        detail->flags38 |= 0x4;
    if (func_00C5AF80(first, last, actor, func_00370000))
        detail->flags38 |= 0x8;
    if (func_00C5ADD0(first, last, actor, func_0036FFA0))
        detail->flags38 |= 0x10;
    if (func_00C5ABB0(first, last, actor, func_0036FFD0))
        detail->flags38 |= 0x20;
    if (func_00C5A9D0(first, last, actor, func_0036FF40))
        detail->flags38 |= 0x40;
    if (func_00C5ABB0(first, last, actor, func_0036FE30))
        detail->flags38 |= 0x80;
    if (detail->result == 1)
        detail->flags38 |= 0x100;
    if (func_00C5A7D0(first, last, otherActor, func_0036FEC0))
        detail->flags38 |= 0x200;
    if (func_00367E20(detail)) {
        detail->secondary = 1;
        return 1;
    } else {
        return 1;
    }
}
