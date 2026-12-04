/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"

void func_00C6DE70(s32 opacity)
{
    if (D_003EA810) {
        s16 *fade = D_00CCBBC0[0].fade;
        func_002D5980(fade, opacity);
        func_002D5960(fade, 0);
    }
}
