/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"

void func_00C6E060(void)
{
    if (D_003EA810) {
        MatchCardPanel *panel = D_00CCBBC0;
        panel->requested = 1;
        panel->requestChanged = 1;
        panel->visible = 1;
        panel->visibilityChanged = 1;
    }
}
