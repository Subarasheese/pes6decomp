/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

s32 func_003680B0(const MatchScoreDetail *detail) {
    s32 result;
    if (detail->flags & 1) {
        if (detail->result == 1)
            result = 1;
        else if (detail->mode == 3)
            result = (detail->flags34 & 0x11800000) != 0;
        else
            result = (detail->flags34 & 0x7ddff) != 0;
    } else {
        if (detail->mode == 3)
            result = (detail->flags34 & 0x6000000) != 0;
        else
            result = (detail->flags34 & 0xb01dff) != 0;
    }
    return result;
}
