/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern s32 func_002937A0(u8 role);

void func_0036E8C0(FormationOptions *options) {
    s32 i;
    FormationInstructions *instructions =
        &options->tactics.plan.layouts[options->tactics.selectedLayout].instructions;
    for (i = 1; i < FORMATION_STARTERS; i++) {
        s32 group = (u8)func_002937A0(instructions->role[i]);
        switch (group) {
        case 12:
        case 11:
        case 9: {
            s32 bit;
            u8 count;
            count = 0;
            for (bit = 0; bit < 8; bit++) {
                if (instructions->option1[i] & (1 << bit))
                    count++;
            }
            if ((u8)count == 2) {
                if (instructions->option1[i] & 0x38)
                    continue;
                instructions->option1[i] = 0;
            }
            instructions->option1[i] |= 0x10;
            break;
        }
        }
    }
}
