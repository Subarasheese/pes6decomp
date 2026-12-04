/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_score_event.h"
#include "pes6/match_ai_selection.h"
#include "pes6/match_event_statistics.h"

extern MatchEvent *func_00C595D0(s32 clip, s32 (*accept)(const MatchAISelection *));

static inline void classifySelectedHighlight(s32 *out, s32 clip) {
    if (func_00C595D0(clip, func_00370120) != NO_EVENT)
        *out = 1;
    else
        *out = 4;
}

s32 func_00368980(s32 *out, s32 type, s32 clip) {
    MatchEvent *event;
    switch ((u8)type) {
    case 9:
    case 10:
    case 11:
        *out = 3;
        break;
    case 12:
    case 13:
        *out = 2;
        break;
    case 20:
    case 19:
        classifySelectedHighlight(out, clip);
        break;
    default:
        event = func_00C595D0(clip, func_003700D0);
        if (event != NO_EVENT) {
            switch (func_00C13280(event)->flags & 3) {
            case 3:
                *out = 2;
                break;
            case 2:
                classifySelectedHighlight(out, clip);
                break;
            }
        } else {
            *out = 4;
        }
        break;
    }
    return 1;
}
