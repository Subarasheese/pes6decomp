/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_highlight_event_tests.h"
extern u32 func_00C5DB00(u8 *context);
extern s32 func_00C5D880(MatchEvent *first, MatchEvent *last, s32 actor, u32 (*test)(u8 *));
s32 func_00C5DAF0(MatchEvent *first, MatchEvent *last, s32 actor) {
    return func_00C5D880(first, last, actor, func_00C5DB00);
}
