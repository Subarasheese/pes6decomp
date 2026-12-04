/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C6F250(s32 visible)
{
    if (visible == 0) {
        s32 i = 0;
        MatchSideLabel **active = D_00CCBBF0;
        MatchSideLabel *item = D_00CCBC00;
        do {
            if (*active) {
                item->visible = visible;
                item->update = 1;
            }
            i++;
            active++;
            item++;
        } while (i < MATCH_WIDGET_SIDES);
        D_003EA814 = i - 1;
    }
}
