/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C7F1F0(void)
{
    s32 i = 0;
    MatchSideWidget **active = D_00CCC070;
    MatchSideWidget *widget = D_00CCC080;
    do {
        if (*active) {
            D_003EA870 = i;
            if (!widget->requested) {
                s32 side = i ^ D_00591DCC[0];
                s32 first = func_00C76510(0, side, widget->groups[0].ids, MATCH_WIDGET_GROUP_CAPACITY);
                s32 second = func_00C76510(1, side, D_00CCC080[D_003EA870].groups[1].ids,
                                           MATCH_WIDGET_GROUP_CAPACITY);
                MatchSideWidget *current = &D_00CCC080[D_003EA870];
                current->groups[0].count = first;
                current->groups[1].count = second;
            }
        }
        i++;
        active++;
        widget++;
    } while (i < MATCH_WIDGET_SIDES);
}
