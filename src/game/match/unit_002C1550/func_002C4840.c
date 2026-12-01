/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_lineup_event.h"
#include "pes6/match_stat_report.h"
extern MatchEvent *func_00C13840(void);
extern MatchEvent *func_00C13080(MatchEvent *, MatchEvent *, MatchEventPredicate);
extern MatchEventPredicate D_003DA4D0[];
extern u8 D_003E9D53;

s32 func_002C4840(MatchEvent *end, u8 player, u8 slot) {
    u8 side = ((u8)player >> 5) & 1;
    s32 role = 4;
    if (func_00C17E10(side, (u8)player & 31) != 255) {
        MatchEvent *event = func_00C13840();
        D_003E9D53 = 255;
        D_003E9D51 = side;
        D_003E9D52 = 0;
        event = func_00C13080(event, end, D_003DA4D0[0]);
        if (event != NO_EVENT) {
            u8 kind = match_event_kind(event);
            switch (kind) {
            case 30: {
                MatchLineupDetail *detail = (MatchLineupDetail *)func_00C13280(event);
                role = (((const u8 *)detail + (u8)slot)[sizeof(MatchLineupHeader)] >> 5) & 3;
                break;
            }
            case 31: {
                MatchLineupDetail *detail = (MatchLineupDetail *)func_00C13280(event);
                u32 packed = detail->lineup.packedRoles;
                s32 shift = (u8)slot * 2;
                role = ((u32)packed >> shift) & 3;
            }
            }
        }
    }
    return role;
}
