/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_highlight_event_tests.h"

s32 func_00368150(MatchScoreDetail *detail, MatchEvent *first, MatchEvent *last, s32 actor,
                  s32 otherActor) {
    s32 hasSecond, matched;

    if (first == NO_EVENT || last == NO_EVENT)
        return 0;
    detail->primary = 0;
    detail->secondActorMatch = 0;
    detail->flags34 = 0;
    hasSecond = detail->secondActor != 255;
    if (func_00C5E2B0(first, last, actor, func_00370320))
        detail->flags34 |= 0x1;
    if (func_00C5E140(first, last, actor))
        detail->flags34 |= 0x2;
    if (func_00C5DFD0(first, last, actor))
        detail->flags34 |= 0x4;
    if (func_00C5DE20(first, last, actor))
        detail->flags34 |= 0x8;
    matched = hasSecond && func_00C5DB10(first, last, detail->secondActor, func_003702E0);
    if (matched || func_00C5DB10(first, last, actor, func_003702E0))
        detail->flags34 |= 0x10;
    detail->secondActorMatch |= matched;
    matched = hasSecond && func_00C5DAF0(first, last, detail->secondActor);
    if (matched || func_00C5DAF0(first, last, actor))
        detail->flags34 |= 0x20;
    detail->secondActorMatch |= matched;
    if (func_00C5D5B0(first, last, actor, func_00370290))
        detail->flags34 |= 0x40;
    if (func_00C5D4D0(first, last, actor))
        detail->flags34 |= 0x80;
    matched = hasSecond && func_00C5D1F0(first, last, detail->secondActor, func_0036FE60);
    if (matched || func_00C5D1F0(first, last, actor, func_0036FE60))
        detail->flags34 |= 0x100;
    detail->secondActorMatch |= matched;
    if (func_00C5CB00(first, last, actor, func_00370260))
        detail->flags34 |= 0x400;
    if (func_00C5C970(first, last, actor, func_00370230))
        detail->flags34 |= 0x800;
    if (func_00C5C690(first, last, actor, func_003701D0))
        detail->flags34 |= 0x1000;
    if (detail->flags34 & 0x1c00)
        detail->flags34 |= 0x200;
    if (detail->flags & 1)
        detail->flags34 |= 0x2000;
    if (func_00C5C590(first, last, actor, func_003701A0))
        detail->flags34 |= 0x4000;
    if (func_00C5C460(first, last, actor, func_00370170))
        detail->flags34 |= 0x8000;
    if (func_00C5C340(first, last, actor, func_003700A0))
        detail->flags34 |= 0x10000;
    if (func_00C5C070(first, last, actor, func_0036FE20))
        detail->flags34 |= 0x20000;
    if (func_00C5BF80(first, last, actor))
        detail->flags34 |= 0x40000;
    if (func_00C5BEE0(first, last, otherActor, func_00370090))
        detail->flags34 |= 0x80000;
    if (func_00C5BDC0(first, last, otherActor, func_00370060))
        detail->flags34 |= 0x100000;
    if (func_00C5BC90(first, last, otherActor, func_00370030))
        detail->flags34 |= 0x200000;
    if (detail->result == 2)
        detail->flags34 |= 0x400000;
    if (func_00C5BEE0(first, last, otherActor, func_00370090))
        detail->flags34 |= 0x800000;
    if (func_00C5B9F0(first, last, actor) || func_00C5B930(first, last, actor))
        detail->flags34 |= 0x1000000;
    if (func_00C5B830(first, last, otherActor) || func_00C5B730(first, last, otherActor))
        detail->flags34 |= 0x2000000;
    if (func_00C5B610(first, last, otherActor))
        detail->flags34 |= 0x4000000;
    if (detail->result == 1)
        detail->flags34 |= 0x8000000;
    if (detail->mode == 3 && detail->stage == 2 && detail->outcome == 6)
        detail->flags34 |= 0x10000000;
    if (func_003680B0(detail))
        detail->primary = 1;
    return 1;
}
