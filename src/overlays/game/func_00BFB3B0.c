/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_submission.h"

extern u8 D_00CBD269[];
extern s32 func_00BF65B0(void);
extern void func_00C010E0(s32 event);
extern s32 func_00C01090(s32 event);
extern void func_00BFA810(s32 player, s32 enabled);

s32 func_00BFB3B0(void) {
    s32 event = MATCH_EVENT_NONE;
    s32 first = MATCH_EVENT_PLAYER_NONE;
    s32 second = MATCH_EVENT_PLAYER_NONE;
    s32 level = MATCH_EVENT_DEFAULT_LEVEL;
    s32 payload = MATCH_EVENT_DEFAULT_PAYLOAD;

    if (func_00BF65B0()) {
        func_00C010E0(7);
        func_00C010E0(8);
        func_00C010E0(9);
        event = 10;
        first = D_00CBD269[0];
        level = 1;
    }
    submitMatchEvent(event, first, second, level, payload);
    if (func_00C01090(10))
        func_00BFA810((u8)func_00C00D60(10), 1);
    return event;
}
