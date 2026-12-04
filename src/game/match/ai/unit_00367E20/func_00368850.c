/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_highlights.h"

s32 func_00368850(s32 *out, const s16 goals[2], s32 side, s32 index) {
    s16 home, away;
    if (!D_00CBD3B0[(u8)index].kind || func_00BC8B90(index)) {
        side = func_00BC8B90(index) ? (u8)((u8)side ^ 1) : side;
        home = goals[(u8)side];
        away = goals[(u8)side ^ 1];
        if (home > away) {
            if (goals[1] + goals[0] == 1)
                *out = 5;
            else if (home - away == 1)
                *out = 4;
            else
                *out = 7;
        } else if (home == away) {
            *out = 2;
        } else {
            *out = 1;
        }
    } else {
        *out = 10;
    }
    return 1;
}
