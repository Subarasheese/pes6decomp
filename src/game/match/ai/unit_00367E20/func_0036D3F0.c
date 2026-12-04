/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"
#include "pes6/match_lineup_statistics.h"
#include "pes6/ball.h"

extern s32 func_008BC540(FormationOptions *options, s32 advance, s32 restrictTeams);
extern void func_008BDAB0(FormationOptions *options, SquadRoleSettings *settings, s32 side,
                          s32 advance, s32 first, s32 second);
extern void func_008BD980(FormationOptions *options);
extern void func_008BE4D0(FormationOptions *options, s32 onlyPrimary);
extern u8 D_00591EF6[];

void func_0036D3F0(FormationMenuTeam *team, const u8 flags[14], s32 messages[14]) {
    s32 changed = 0;
    SquadRoleSettings settings;
    FormationReviewState state;
    FormationOptions options;
    u8 side;
    s32 advance, adjust, i;
    FormationInstructions *instructions;
    if (!func_0017F8A0(func_001FC770(17)))
        return;
    options = team->options;
    side = team->side;
    func_002CA0F0(&settings);
    advance = flags[8] != 0;
    if (flags[0] && flags[1]) {
        settings.settings[0] = 4;
        settings.settings[1] = 4;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4D = 1;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4F = 1;
    } else if (flags[0]) {
        messages[0] = 0x011d0016;
        settings.settings[0] = 4;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4D = 0;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4F = 0;
        func_008BC540(&options, 1, 0);
    } else if (flags[1]) {
        messages[1] = 0x011d0017;
        settings.settings[1] = 4;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4D = 2;
        options.tactics.plan.layouts[options.tactics.selectedLayout].setting4F = 2;
        func_008BC540(&options, 0, 0);
    }
    instructions = &options.tactics.plan.layouts[options.tactics.selectedLayout].instructions;
    adjust = 0;
    if (flags[8] || flags[9])
        adjust = 1;
    if (adjust) {
        options.tactics.pairCount = 0;
        func_008BDAB0(&options, &settings, team->side, advance, 0, 0);
        if (flags[10] || flags[11] || flags[12]) {
            func_002C7600(&state, side);
            func_002C7840(
                &state, options.tactics.plan.lineup,
                &options.tactics.plan.layouts[options.tactics.selectedLayout].instructions);
            if (func_00C30290(&state, &settings, flags[10], flags[11], flags[12], &changed)) {
                options.tactics.pairCount = D_00591EF6[side];
                for (i = 0; i < options.tactics.pairCount; i++) {
                    options.tactics.pairs[i][0] =
                        D_00591A90[side].changes[D_00591E00.state.firstChange[side] + i].outgoing;
                    options.tactics.pairs[i][1] =
                        D_00591A90[side].changes[D_00591E00.state.firstChange[side] + i].incoming;
                }
                options.tactics.plan.layouts[options.tactics.selectedLayout].instructions =
                    state.original.instructions;
                func_00C32430(&state);
                func_008BE4D0(&options, 1);
                if (flags[10])
                    messages[10] = 0x011d0021;
                else if (flags[11])
                    messages[11] = 0x011d0022;
            }
            if (flags[12]) {
                if (changed)
                    messages[12] = 0x011d0023;
                else
                    messages[12] = 0x011d0024;
            }
        }
    }
    if (flags[6]) {
        messages[6] = 0x011d001d;
        func_0036C700(instructions, 1);
    } else {
        func_0036C700(instructions, 0);
    }
    func_008BD980(&options);
    if (flags[5]) {
        messages[5] = 0x011d001c;
        func_0036E9D0(&options, &settings, 0);
    }
    if (adjust)
        func_008BDAB0(&options, &settings, team->side, advance, 0, 0);
    func_0036DFC0(team, &options, flags, messages);
    team->preview = options.tactics;
    func_008B3050(team, &options);
}
