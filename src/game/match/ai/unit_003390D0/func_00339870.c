/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_message.h"
#include "pes6/match_result.h"

extern u8 D_00591C09[];

s32 func_00339870(TeamCompetition *round, s32 side, const s16 *scores) {
    const s16 *goals, *other;
    s32 kind = round->kind;
    if (kind == 1 || kind == 3 || kind == 2 || kind == 18)
        return 8;
    if (round->stage == 5 && (kind == 11 || kind == 12))
        return side == func_00311330() ? 1 : 8;
    other = &scores[side ^ 1];
    goals = &scores[side];
    if (func_00291FF0(side, 4, *goals, *other)) {
        switch (round->competition) {
        case 15:
        case 18:
        case 20:
        case 22:
        case 24:
        case 26:
            return 1;
        default:
            return 2;
        }
    }
    if (func_00291FF0(side, 1, *goals, *other) && D_00591C09[0] == 14)
        return 2;
    if (func_00291FF0(side, 0, *goals, *other))
        return 1;
    if (func_00291FF0(side, 5, *goals, *other))
        return 3;
    if (func_00291FF0(side, 6, *goals, *other))
        return 5;
    if (func_00291BC0(side, 6, *goals, *other))
        return 4;
    if (func_00291BC0(side, 0, *goals, *other))
        return 7;
    if (func_00291BC0(side, 4, *goals, *other))
        return 6;
    if (func_00291BC0(side, 1, *goals, *other) && D_00591C09[0] == 14 &&
        func_00291BC0(side, 3, *goals, *other))
        return 6;
    if (func_00291BC0(side, 4, *goals, *other) && D_00591C09[0] == 14)
        return 6;
    return 8;
}
