/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_highlight_event_tests.h"

s32 func_00C5BDC0(MatchEvent *first, MatchEvent *last, s32 actor, s32 (*test)(f32 *)) {
    return testPreviousHighlight(first, last, actor, test, 1);
}
