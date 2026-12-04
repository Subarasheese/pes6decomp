/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_event_statistics.h"

s32 func_00368AD0(s32 *out, s32 group, u32 flags, s32 clip) {
    MatchEvent *event = func_00C59D90(clip);
    switch (group) {
    case 3:
        *out = 6;
        break;
    case 2:
        *out = 7;
        break;
    default:
        if (event != NO_EVENT) {
            switch (func_00C13280(event)->flags & 0x70) {
            case 0x10:
                *out = 2;
                break;
            case 0x20:
                *out = 1;
                break;
            case 0x40:
                *out = 3;
                break;
            case 0x50:
            case 0x60:
                *out = 4;
                break;
            default:
                if (flags & 0x800)
                    *out = 5;
                else
                    *out = 8;
                break;
            }
        } else {
            *out = 9;
        }
        break;
    }
    return 1;
}
