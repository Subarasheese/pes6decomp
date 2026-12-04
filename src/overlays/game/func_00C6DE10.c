/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"

void func_00C6DE10(s32 visible)
{
    if (D_003EA810) {
        MatchCardPanel *panel = D_00CCBBC0;
        panel->visible = visible;
        panel->visibilityChanged = 1;
    }
}
