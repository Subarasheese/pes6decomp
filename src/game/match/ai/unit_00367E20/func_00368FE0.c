/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_highlights.h"
#include "pes6/match_event_statistics.h"
#include "pes6/match_ai_selection.h"

extern MatchEvent *func_00C597F0(s32 clip, s32 (*test)(f32 *, f32 *));
extern s32 func_00368E10(f32 *first, f32 *second);
extern s32 func_002C4430(MatchEvent *event);

s32 func_00368FE0(u32 *flags, u8 *side, u8 *slot, s32 clip, MatchEvent *first, MatchEvent *last,
                  const MatchScoreEvent *report) {
    MatchEvent *event, *earlier;
    s32 home, away;
    if (!D_00CBD3B0[(u8)clip].kind || func_00BC8B90(clip))
        *flags |= 1;
    if (func_00C595D0(clip, func_003700D0) != NO_EVENT)
        *flags |= 2;
    if (D_00CBD3B0[(u8)clip].phase)
        *flags |= 4;
    event = func_00C595D0(clip, func_003700D0);
    if (event != NO_EVENT && (u8)func_00C132C0((u8 *)event) == 10)
        *flags |= 8;
    event = func_00C59D90(clip);
    if (event != NO_EVENT && func_002C4430(event))
        *flags |= 0x10;
    func_00368BF0(flags, side, slot, clip, first, last);
    earlier = func_00C597F0(clip, func_00368E10);
    event = func_00C59D90(clip);
    if (earlier != NO_EVENT && event != NO_EVENT) {
        u8 currentActor = (u8)func_00C132B0((u8 *)event);
        u8 previousActor = (u8)func_00C132B0((u8 *)earlier);
        if ((u8)previousActor == (u8)currentActor)
            *flags |= 0x20;
    }
    away = D_00CBD3B0[(u8)clip].goals[1];
    home = D_00CBD3B0[(u8)clip].goals[0];
    if (home + away && home == away)
        *flags |= 0x1000;
    if ((*flags & 1) && report->previousHome == home && report->previousAway == away)
        *flags |= 0x200;
    return 1;
}
