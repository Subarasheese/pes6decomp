/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_match_selection.h"
#include "pes6/league_transfer_save.h"

extern s32 func_00230380(void), func_00230410(void);
extern u8 func_002259E0(void);

static inline void selectCupSide(LeagueSavedSettings *settings, u8 home, u8 away, s32 offset,
                                 s32 reverse) {
    if ((home & 255U) != (away & 255U)) {
        if (reverse)
            func_0094C620(func_0022BB90(away), func_0022BB90(home));
        else
            func_0094C620(func_0022BB90(home), func_0022BB90(away));
    }
    settings->fixtureOffset = offset;
}
void func_0099E5A0(void) {
    s32 i;
    u8 round;
    u8 phase, count, allPlayed;
    s32 first;
    u8 enabled = (u8)func_00230380();
    CupBracketIndex *cup = func_0022C1E0();
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    CupSavedRound *stage;
    if (!cup)
        return;
    if (!settings)
        return;
    round = cup->selected;
    stage = func_0022C140(round);
    if (!stage)
        return;
    phase = stage->state;
    first = stage->current;
    count = stage->orderCount;
    allPlayed = func_0099E4C0() != 1;
    for (i = (s32)(first & 255U); i < (s32)(count & 255U); ++i) {
        CupSavedFixture *fixture = func_0022BFF0(round, func_00239DA0(round, (u8)i) & 255U);
        u8 away, home;
        if (!fixture || (phase & 255U) != fixture->stage || fixture->completed == 1)
            continue;
        if (!func_00230410()) {
            if (func_00230380() == 1 && !(allPlayed & 255U) && fixture->played == 1)
                continue;
        } else if (!(allPlayed & 255U) && fixture->played == 1)
            continue;
        home = fixture->teams[0];
        away = fixture->teams[1];
        func_0099E380();
        if (fixture->twoLeg == 1) {
            if (fixture->played == 0) {
                if ((enabled & 255U) == 1 ||
                    ((enabled & 255U) == 0 &&
                     ((fixture->flag16 == 1 && (s32)(func_002259E0() & 255U) >= 2) ||
                      fixture->flag16 == 0))) {
                    if (func_0022BB90(home) & 255U) {
                        selectCupSide(settings, home, away, i - (s32)(first & 255U), 0);
                        return;
                    } else if (func_0022BB90(away) & 255U) {
                        selectCupSide(settings, home, away, i - (s32)(first & 255U), 0);
                        return;
                    }
                }
            } else if (func_00230410() != 1 || fixture->flag16 != 1) {
                if (func_0022BB90(home) & 255U) {
                    selectCupSide(settings, home, away, i - (s32)(first & 255U), 1);
                    return;
                } else if (func_0022BB90(away) & 255U) {
                    selectCupSide(settings, home, away, i - (s32)(first & 255U), 1);
                    return;
                }
            }
        } else {
            if (func_0022BB90(home) & 255U) {
                selectCupSide(settings, home, away, i - (s32)(first & 255U), 0);
                return;
            } else if (func_0022BB90(away) & 255U) {
                selectCupSide(settings, home, away, i - (s32)(first & 255U), 0);
                return;
            }
        }
        func_0099E380();
        if (!fixture->flag16)
            func_0099E260();
        func_0099CC60(round, func_00239C20(round) & 255U);
        func_00239C70(round);
    }
}
