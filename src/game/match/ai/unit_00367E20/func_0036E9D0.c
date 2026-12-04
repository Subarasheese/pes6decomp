/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern s32 func_0028F190(u8 first, u8 second);
extern s32 func_0028F860(const SquadRoleSettings *settings, const SquadPlayerProfile *player,
                         u8 role, s32 condition);
extern s32 func_002C7280(const SquadPlayerProfile *player, s32 side);
extern s32 func_002937A0(u8 role);
extern void func_0036EF70(FormationInstructions *instructions);

static inline void advanceForward(FormationInstructions *instructions, s32 slot) {
    instructions->option1[slot] = 1;
    instructions->outfield[slot - 1].x = 47;
}

void func_0036E9D0(FormationOptions *options, SquadRoleSettings *settings, s32 mode) {
    FormationPlayerData player;
    s32 bestRating = 0;
    FormationInstructions *instructions;
    u8 selected = FORMATION_SQUAD;
    s32 i;
    u8 forwards = 0;
    u8 side;
    instructions = &options->tactics.plan.layouts[options->tactics.selectedLayout].instructions;
    for (i = 1; i < FORMATION_STARTERS; i++) {
        if ((u8)func_002937A0(instructions->role[i]) == 12)
            forwards++;
    }
    if (forwards == 2) {
        side = 0;
        for (i = 1; i < options->field04; i++) {
            s32 slot = options->tactics.plan.lineup[i];
            if (!options->status[slot] && options->primary[slot] && options->secondary[slot] &&
                func_008BE070(options, slot, 0, &player)) {
                s32 score = func_0028F860(
                    settings, &player.profile, 12,
                    (u8)func_0028F190(options->field93[slot], options->fieldB3[slot]));
                if (bestRating < score) {
                    bestRating = score;
                    if (func_002C7280(&player.profile, 2)) {
                        if (func_002C7280(&player.profile, 1)) {
                            switch (side) {
                            case 2:
                                side = 1;
                                break;
                            case 1:
                                side = 2;
                                break;
                            default:
                                side = 0;
                                break;
                            }
                        } else {
                            side = 2;
                        }
                    } else {
                        side = 1;
                    }
                    selected = i;
                }
            }
        }
        if (selected != FORMATION_SQUAD) {
            if (side == 1) {
                for (i = 1; i < FORMATION_STARTERS; i++) {
                    switch (instructions->role[i]) {
                    case 36:
                        advanceForward(instructions, i);
                        break;
                    case 37:
                    case 40:
                    case 39:
                    case 30:
                    case 29:
                        instructions->outfield[i - 1].x -= 2;
                        break;
                    }
                }
            } else {
                for (i = 1; i < FORMATION_STARTERS; i++) {
                    switch (instructions->role[i]) {
                    case 40:
                        advanceForward(instructions, i);
                        break;
                    case 36:
                    case 37:
                    case 39:
                    case 30:
                    case 29:
                        instructions->outfield[i - 1].x -= 2;
                        break;
                    }
                }
            }
        }
    } else if (forwards == 1 || forwards >= 3) {
        for (i = 1; i < FORMATION_STARTERS; i++) {
            switch (instructions->role[i]) {
            case 38:
                advanceForward(instructions, i);
                break;
            case 36:
            case 37:
            case 40:
            case 39:
            case 30:
            case 29:
                instructions->outfield[i - 1].x -= 2;
                break;
            }
        }
    }
    func_0036EF70(instructions);
}
