/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern void func_001C6158(void *rows, u32 count, u32 size,
                          s32 (*compare)(const void *, const void *));

void func_0036CC40(FormationMenuTeam *team, u8 flags[14]) {
    u8 special = 0;
    FormationPlayerAssessment rows[FORMATION_SQUAD];
    s32 i, first, taken;
    u8 right = 0, left = 0;
    s32 total0 = 0, total1 = 0, total2 = 0;
    const u8 *prior = func_008E0A20(&team->selector);
    for (i = 0; i < 14; i++)
        flags[i] = prior[i];
    flags[6] = 0;
    flags[7] = 0;
    func_0036D060(&team->options, FORMATION_SQUAD, rows, &special);
    func_001C6158(rows, FORMATION_SQUAD, sizeof(*rows), func_0036DFB0);
    first = 0;
    taken = 0;
    for (i = 0; i < FORMATION_SQUAD; i++) {
        FormationPlayerAssessment *row = &rows[i];
        switch (row->role) {
        case 0:
            if (!first && taken < 5) {
                taken++;
                total0 += row->ability[0];
            }
            first++;
            break;
        default:
            if (taken < 5) {
                if (row->wideLeft)
                    left++;
                if (row->wideRight)
                    right++;
                taken++;
                total0 += row->ability[0];
            }
            break;
        }
    }
    func_001C6158(rows, FORMATION_SQUAD, sizeof(*rows), func_0036DFA0);
    first = 0;
    taken = 0;
    for (i = 0; i < FORMATION_SQUAD; i++) {
        FormationPlayerAssessment *row = &rows[i];
        switch (row->role) {
        case 0:
            if (!first && taken < 5) {
                taken++;
                total1 += row->ability[1];
            }
            first++;
            break;
        default:
            if (taken < 5) {
                taken++;
                total1 += row->ability[1];
            }
            break;
        }
    }
    func_001C6158(rows, FORMATION_SQUAD, sizeof(*rows), func_0036DF90);
    taken = 0;
    for (i = 0; i < FORMATION_SQUAD; i++) {
        switch (rows[i].role) {
        case 9:
        case 11:
        case 12:
            if (taken < 3)
                total2 += rows[i].ability[2];
            taken++;
            break;
        }
    }
    flags[0] = 0;
    flags[1] = 0;
    flags[5] = 0;
    flags[4] = 0;
    flags[3] = 0;
    flags[2] = 0;
    if (total0 / 5 > 85 && total1 / 5 > 80) {
        flags[0] = 1;
        flags[1] = 0;
        if (special > 0)
            flags[5] = 1;
    } else if (total0 / 5 > 85) {
        flags[0] = 1;
        flags[1] = 1;
        if (special > 0)
            flags[5] = 1;
    } else if (total0 / 5 < 86 && total1 / 5 < 81) {
        flags[0] = 0;
        flags[1] = 1;
    }
    if (total2 / 3 > 80)
        flags[4] = 1;
    if ((u8)right > 1 && (u8)left > 1)
        flags[3] = 1;
    else if ((u8)right + (u8)left < 3)
        flags[2] = 1;
}
