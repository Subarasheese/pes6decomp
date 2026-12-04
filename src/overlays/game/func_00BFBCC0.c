/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_submission.h"

extern u8 D_00592700[], D_00591E4D[];
extern s32 func_00BF6950(void);

void func_00BFBCC0(void) {
    s32 event = MATCH_EVENT_NONE;
    s32 first = MATCH_EVENT_PLAYER_NONE;
    s32 second = MATCH_EVENT_PLAYER_NONE;
    s32 level = MATCH_EVENT_DEFAULT_LEVEL;
    s32 payload = MATCH_EVENT_DEFAULT_PAYLOAD;

    if ((u32)(D_00592700[0] - 5) <= 1 && func_00BF6950()) {
        first = D_00591E4D[0];
        event = 4;
    }
    submitMatchEvent(event, first, second, level, payload);
}
