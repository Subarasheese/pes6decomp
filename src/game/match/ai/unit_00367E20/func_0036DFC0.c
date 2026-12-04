/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern s32 func_008BD440(FormationOptions *options, const FormationOptions *opponent);

void func_0036DFC0(FormationMenuTeam *team, FormationOptions *options, const u8 flags[14],
                   s32 messages[14]) {
    if (func_008E0990(&team->selector, 13)) {
        if (flags[13]) {
            options->tactics.plan.flagC = 1;
            messages[13] = 0x011d002a;
        } else {
            options->tactics.plan.flagC = 0;
        }
    }
    if (flags[2]) {
        messages[2] = 0x011d0019;
        func_0036E0E0(options, team->options.tactics.selectedLayout);
    } else if (flags[3]) {
        messages[3] = 0x011d001a;
        func_0036E490(options, team->options.tactics.selectedLayout);
    }
    if (flags[7] && team->opponent && func_008BD440(options, &team->opponent->options))
        messages[7] = 0x011d001e;
    if (flags[4]) {
        messages[4] = 0x011d001b;
        func_0036E8C0(options);
    }
}
