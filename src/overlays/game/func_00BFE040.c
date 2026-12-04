/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_phase.h"
#include "pes6/match_event_submission.h"

extern u8 D_00591F10[], D_00592701[];

void func_00BFE040(void) {
    s32 event;
    s32 first;
    switch (D_00591F10[0]) {
    default:
        event = 1;
        break;
    case 0:
        event = 0;
        break;
    }
    first = D_00592701[0];
    submitMatchEvent(event, first, MATCH_EVENT_PLAYER_NONE, 0, MATCH_EVENT_DEFAULT_PAYLOAD);
    if (event != MATCH_EVENT_NONE) {
        if (func_00C01090(event))
            func_00BFA810((u8)func_00C00D60(event), 1);
    }
}
