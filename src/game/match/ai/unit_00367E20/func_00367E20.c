/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

s32 func_00367E20(const MatchScoreDetail *detail) {
    s32 result;
    if (detail->flags & 1) {
        if (detail->result == 1)
            return 1;
        if (detail->mode == 3)
            return 1;
        result = (detail->flags38 & 0x21f) != 0;
    } else {
        if (detail->mode == 3)
            return 1;
        result = detail->lowFlags38 != 0;
    }
    return result;
}
