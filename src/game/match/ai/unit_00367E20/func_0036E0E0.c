/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_role_instructions.h"

void func_0036E0E0(FormationOptions *options, s32 activeLayout) {
#define FORMATION_INSTRUCTIONS (options->tactics.plan.layouts[activeLayout].instructions)
    s32 i;
    u8 centralMidfielders = 0;
    for (i = 0; i < FORMATION_STARTERS; i++) {
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 17:
        case 18:
        case 19:
        case 21:
        case 20:
            centralMidfielders++;
            break;
        }
    }
    for (i = 0; i < FORMATION_STARTERS; i++) {
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 36:
        case 38:
        case 40:
            FORMATION_INSTRUCTIONS.option2[i] = 2;
            break;
        default:
            setFormationRoleDefence(&FORMATION_INSTRUCTIONS, i, centralMidfielders);
            break;
        }
        FORMATION_INSTRUCTIONS.option1[i] = 0;
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 15:
        case 18:
        case 22:
        case 24:
        case 25:
        case 29:
        case 31:
        case 32:
        case 36:
        case 37:
            FORMATION_INSTRUCTIONS.option1[i] = 32;
            break;
        case 16:
        case 20:
        case 23:
        case 27:
        case 28:
        case 30:
        case 34:
        case 35:
        case 39:
        case 40:
            FORMATION_INSTRUCTIONS.option1[i] = 8;
            break;
        case 10:
        case 12:
        case 14:
        case 19:
        case 26:
        case 33:
        case 38:
            FORMATION_INSTRUCTIONS.option1[i] = 16;
            break;
        case 17:
            if (centralMidfielders != 3)
                FORMATION_INSTRUCTIONS.option1[i] = 16;
            else
                FORMATION_INSTRUCTIONS.option1[i] = 32;
            break;
        case 21:
            if (centralMidfielders != 3)
                FORMATION_INSTRUCTIONS.option1[i] = 16;
            else
                FORMATION_INSTRUCTIONS.option1[i] = 8;
            break;
        case 11:
        case 13:
            break;
        }
    }
    for (i = 1; i < FORMATION_STARTERS; i++) {
        s32 limit;
        s32 advance;
        switch ((u8)func_00292F00(FORMATION_INSTRUCTIONS.role[i])) {
        case 1:
            limit = 15;
            advance = 0;
            break;
        case 2:
            limit = 34;
            switch ((u8)func_002937A0(FORMATION_INSTRUCTIONS.role[i])) {
            case 6:
            case 8:
                advance = 0;
                break;
            case 5:
                advance = 1;
                break;
            default:
                advance = 3;
                break;
            }
            break;
        case 3:
            limit = 47;
            advance = 2;
            break;
        default:
            limit = 47;
            advance = 0;
            break;
        }
        advanceFormationPlayer(&FORMATION_INSTRUCTIONS.outfield[i - 1], advance, limit);
    }
    func_0036EF70(&FORMATION_INSTRUCTIONS);
}
#undef FORMATION_INSTRUCTIONS
