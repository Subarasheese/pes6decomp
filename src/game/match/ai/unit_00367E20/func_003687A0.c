/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

s32 func_003687A0(MatchScoreDetail *detail) {
    s16 home, away;
    if (detail->flags & 1) {
        detail->phase20 = 1;
        return 0;
    }
    home = detail->goals[detail->playerSide];
    away = detail->goals[detail->playerSide ^ 1];
    if (home == away) {
        if (home == 0)
            detail->phase20 = 5;
        else
            detail->phase20 = 4;
    } else if (home - away == -1) {
        detail->phase20 = 2;
    } else if (home > away) {
        if (home - away != 0)
            detail->phase20 = 7;
    } else {
        detail->phase20 = 1;
    }
    return 1;
}
