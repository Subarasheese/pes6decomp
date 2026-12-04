/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_highlight_event_tests.h"

extern MatchEvent *func_00C13840(void);

s32 func_00C5BEE0(MatchEvent *first, MatchEvent *last, s32 actor, s32 (*test)(s32 *)) {
    s32 result = 0;
    if (first != NO_EVENT && last != NO_EVENT && func_002C1FD0(first, last, actor, 0x25)) {
        s32 count = func_002C1FD0(func_00C13840(), last, actor, 0x24);
        result = test(&count);
    }
    return result;
}
