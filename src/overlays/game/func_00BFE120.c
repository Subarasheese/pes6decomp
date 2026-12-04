/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_phase.h"
#include "pes6/match_event_submission.h"

extern u8 Pes6MatchContext_Half[], D_00591BBF[];
extern s16 func_002BE490(u8 team, s32 includeMatch);

void func_00BFE120(void) {
    s32 event = MATCH_EVENT_NONE;
    s32 first = MATCH_EVENT_PLAYER_NONE;
    s32 second = MATCH_EVENT_PLAYER_NONE;
    s32 level = MATCH_EVENT_DEFAULT_LEVEL;
    s32 payload = MATCH_EVENT_DEFAULT_PAYLOAD;
    switch (Pes6MatchContext_Half[0]) {
    case 0:
    case 1:
        break;
    case 2:
    case 3:
        if (D_00591BBF[0] == 1) {
            s32 home = func_002BE490(0, 1);
            if (home != func_002BE490(1, 1)) {
                event = 41;
                first = MATCH_EVENT_PLAYER_NONE;
                second = MATCH_EVENT_PLAYER_NONE;
                level = MATCH_EVENT_DEFAULT_LEVEL;
                payload = MATCH_EVENT_DEFAULT_PAYLOAD;
            }
        }
        break;
    }
    submitMatchEvent(event, first, second, level, payload);
    if (event != MATCH_EVENT_NONE) {
        if (func_00C01090(event)) {
            func_00BFA810(1, 1);
            func_00BFA810(12, 1);
        }
    }
}
