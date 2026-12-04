/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_submission.h"

extern u8 D_00CBD269[];
extern s32 func_00BF67F0(void);
extern void func_00C010E0(s32 event);

s32 func_00BFB590(void) {
    s32 event = MATCH_EVENT_NONE;
    s32 first = MATCH_EVENT_PLAYER_NONE;
    s32 second = MATCH_EVENT_PLAYER_NONE;
    s32 level = MATCH_EVENT_DEFAULT_LEVEL;
    s32 payload = MATCH_EVENT_DEFAULT_PAYLOAD;

    if (func_00BF67F0()) {
        func_00C010E0(7);
        func_00C010E0(9);
        func_00C010E0(10);
        event = 8;
        first = D_00CBD269[0];
        level = 1;
    }
    submitMatchEvent(event, first, second, level, payload);
    return event;
}
