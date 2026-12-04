/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_role_instructions.h"

void func_0036E490(FormationOptions *options, s32 activeLayout) {
#define FORMATION_INSTRUCTIONS (options->tactics.plan.layouts[activeLayout].instructions)
    s32 i;
    u8 hasSideBacks = 0;
    u8 hasWings = 0;
    u8 centralMidfielders = 0;

    for (i = 0; i < FORMATION_STARTERS; i++) {
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 8:
        case 9:
            hasSideBacks = 1;
            break;
        case 15:
        case 16:
        case 22:
        case 23:
            hasWings = 1;
            break;
        case 17:
        case 18:
        case 19:
        case 21:
        case 20:
            centralMidfielders++;
            break;
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
            break;
        }
    }
    for (i = 0; i < FORMATION_STARTERS; i++) {
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 36:
        case 37:
        case 38:
        case 40:
        case 39:
        case 29:
        case 30:
            FORMATION_INSTRUCTIONS.option2[i] = 2;
            break;
        default:
            setFormationRoleDefence(&FORMATION_INSTRUCTIONS, i, centralMidfielders);
            break;
        }
        FORMATION_INSTRUCTIONS.option1[i] = 0;
        switch (FORMATION_INSTRUCTIONS.role[i]) {
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
            if (hasSideBacks)
                FORMATION_INSTRUCTIONS.option1[i] = 0x44;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            if (hasWings)
                FORMATION_INSTRUCTIONS.option1[i] = 0x44;
            break;
        case 8:
            FORMATION_INSTRUCTIONS.option1[i] = 0x90;
            break;
        case 9:
            FORMATION_INSTRUCTIONS.option1[i] = 0x12;
            break;
        case 15:
        case 18:
        case 22:
        case 25:
        case 35:
        case 40:
            FORMATION_INSTRUCTIONS.option1[i] = 8;
            break;
        case 16:
        case 20:
        case 23:
        case 27:
        case 31:
        case 36:
            FORMATION_INSTRUCTIONS.option1[i] = 32;
            break;
        case 29:
        case 30:
        case 32:
        case 33:
        case 34:
        case 37:
        case 38:
        case 39:
            FORMATION_INSTRUCTIONS.option1[i] = 16;
            break;
        case 17:
            if (centralMidfielders == 3)
                FORMATION_INSTRUCTIONS.option1[i] = 8;
            break;
        case 21:
            if (centralMidfielders == 3)
                FORMATION_INSTRUCTIONS.option1[i] = 32;
            break;
        case 0:
        case 4:
        case 5:
        case 19:
        case 24:
        case 26:
        case 28:
            break;
        }
    }
    for (i = 1; i < FORMATION_STARTERS; i++) {
        s32 limit;
        s32 advance;
        switch ((u8)func_00292F00(FORMATION_INSTRUCTIONS.role[i])) {
        case 1:
            limit = 15;
            if ((u8)func_002937A0(FORMATION_INSTRUCTIONS.role[i]) == 4)
                advance = 4;
            else
                advance = 0;
            break;
        case 2:
            limit = 34;
            switch ((u8)func_002937A0(FORMATION_INSTRUCTIONS.role[i])) {
            case 8:
                advance = 4;
                break;
            case 6:
                advance = 2;
                break;
            default:
                advance = 0;
                break;
            }
            break;
        case 3:
            limit = 47;
            advance = 1;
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
