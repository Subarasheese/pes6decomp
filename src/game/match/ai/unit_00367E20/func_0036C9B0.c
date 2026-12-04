/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"
#include "pes6/formation_assessment.h"

extern void func_001C6158(void *rows, u32 count, u32 size,
                          s32 (*compare)(const void *, const void *));
extern s32 func_0017F8A0(s32 index), func_001FC770(s32 slot);
extern s32 func_00C2E7B0(FormationReviewState *, SquadRoleSettings *);
extern s32 func_00C30290(FormationReviewState *, SquadRoleSettings *, s32, s32, s32, s32 *);

void func_0036C9B0(FormationMenuTeam *team, u8 flags[14]) {
    u8 special = 0;
    s32 changed = 0;
    SquadRoleSettings settings;
    FormationReviewState state;
    FormationPlayerAssessment rows[FORMATION_SQUAD];
    s32 total = 0;
    s32 i, taken;
    const u8 *prior;
    if (!func_0017F8A0(func_001FC770(17)))
        return;
    prior = func_008E0A20(&team->selector);
    for (i = 0; i < 14; i++)
        flags[i] = prior[i];
    func_0036D060(&team->options, FORMATION_STARTERS, rows, &special);
    func_001C6158(rows, FORMATION_STARTERS, sizeof(*rows), func_0036DF90);
    taken = 0;
    for (i = 0; i < FORMATION_STARTERS; i++) {
        switch (rows[i].role) {
        case 9:
        case 11:
        case 12:
            if (taken < 3)
                total += rows[i].ability[2];
            taken++;
            break;
        }
    }
    flags[5] = 0;
    flags[4] = 0;
    flags[0] = 0;
    flags[1] = 0;
    flags[10] = 0;
    flags[11] = 0;
    flags[12] = 0;
    if (total / 3 > 70)
        flags[4] = 1;
    if (special > 0)
        flags[5] = 1;
    func_002CA0F0(&settings);
    func_002C7600(&state, team->side);
    func_002C7840(
        &state, team->options.tactics.plan.lineup,
        &team->options.tactics.plan.layouts[team->options.tactics.selectedLayout].instructions);
    switch (func_00C2E7B0(&state, &settings)) {
    case 1:
        flags[0] = 1;
        flags[1] = 0;
        break;
    case 2:
        flags[0] = 0;
        flags[1] = 1;
        break;
    case 3:
        flags[10] = 1;
        flags[11] = 0;
        break;
    case 4:
        flags[10] = 0;
        flags[11] = 1;
        break;
    }
    if (team->options.allowAdjustment && func_00C30290(&state, &settings, 0, 0, 1, &changed)) {
        func_00C32430(&state);
        flags[12] = 1;
    }
}
