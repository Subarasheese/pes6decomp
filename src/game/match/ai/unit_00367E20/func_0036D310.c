/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern s32 func_008BF0E0(void);

void func_0036D310(FormationMenuTeam *team, const u8 flags[14], s32 messages[14]) {
    s32 i;
    for (i = 0; i < 14; i++)
        messages[i] = 0;
    if (flags[8])
        messages[8] = 0x011d001f;
    else if (flags[9])
        messages[9] = 0x011d0020;
    if (func_008BF0E0() || team->options.tactics.selectedLayout)
        func_0036D8F0(team, flags, messages);
    else
        func_0036D3F0(team, flags, messages);
}
