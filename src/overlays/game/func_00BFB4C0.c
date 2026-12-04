/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_submission.h"

extern s32 func_00BF66C0(void);
extern void func_00C010E0(s32 event);

s32 func_00BFB4C0(void) {
    s32 event = MATCH_EVENT_NONE;
    s32 first = MATCH_EVENT_PLAYER_NONE;
    s32 second = MATCH_EVENT_PLAYER_NONE;
    s32 level = MATCH_EVENT_DEFAULT_LEVEL;
    s32 payload = MATCH_EVENT_DEFAULT_PAYLOAD;

    if (func_00BF66C0()) {
        func_00C010E0(7);
        func_00C010E0(8);
        func_00C010E0(10);
        event = 9;
        level = 1;
    }
    submitMatchEvent(event, first, second, level, payload);
    return event;
}
