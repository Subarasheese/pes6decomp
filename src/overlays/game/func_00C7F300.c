/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C7F300(void)
{
    s32 i = 0;
    MatchSideWidget **active = D_00CCC070;
    MatchSideWidget *item = D_00CCC080;
    do {
        if (*active) {
            D_003EA870 = i;
            requestMatchWidget(item, 1);
            setMatchWidgetVisible(item, 1);
        }
        i++;
        active++;
        item++;
    } while (i < MATCH_WIDGET_SIDES);
}
