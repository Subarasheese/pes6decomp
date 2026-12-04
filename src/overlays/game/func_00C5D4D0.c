/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_highlight_event_tests.h"

extern MatchEvent *func_00C137B0(MatchEvent *record);
extern MatchEvent *func_00C13740(MatchEvent *record, s32 type);
extern MatchEvent *func_00C13840(void);

s32 func_00C5D4D0(MatchEvent *first, MatchEvent *last, s32 actor) {
    s32 result = 0;
    if (first != NO_EVENT && last != NO_EVENT && first != func_00C13840()) {
        MatchEvent *event = func_00C13740(func_00C137B0(first), 15);
        while (event <= last) {
            if ((u8)actor == (u8)func_00C132B0((u8 *)event) &&
                (func_00C13280(event)->subtype & 1)) {
                result = 1;
                break;
            }
            event = func_00C13740(event, 15);
        }
    }
    return result;
}
