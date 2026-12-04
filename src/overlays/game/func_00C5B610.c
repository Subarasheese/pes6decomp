/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_highlight_event_tests.h"

extern const u8 D_00CB3470[];
extern const s32 D_00CB3480[];

s32 func_00C5B610(MatchEvent *first, MatchEvent *last, s32 actor) {
    s32 found = 0;
    if (first != NO_EVENT && last != NO_EVENT) {
        s32 player = (u8)actor;
        MatchEvent *event = func_002C19F0(first, last, (u8)(((player >> 5) & 1) ^ 1), 12, 1);
        if (event != NO_EVENT) {
            MatchEvent *next = func_00C13640(event, D_00CB3450, D_00CB3468[0]);
            MatchEvent *limit = func_00C13640(event, D_00CB3470, D_00CB3480[0]);
            if (next != NO_EVENT && (limit == NO_EVENT || limit >= next) &&
                player == (u8)func_00C132B0((u8 *)next)) {
                switch ((u8)func_00C132C0((u8 *)next)) {
                case 24:
                case 23:
                case 20:
                    found = 1;
                    break;
                }
            }
        }
    }
    return found;
}
