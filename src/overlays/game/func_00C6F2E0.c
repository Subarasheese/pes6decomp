/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C6F2E0(void)
{
    s32 i = 0;
    MatchSideLabel **active = D_00CCBBF0;
    MatchSideLabel *item = D_00CCBC00;
    do {
        D_003EA814 = i;
        if (*active) {
            MatchSideLabel *current;
            func_002F9110(item->layout);
            current = &D_00CCBC00[D_003EA814];
            current->layout = 0;
            func_001C48E8(current, 0, sizeof(*current));
            D_00CCBBF0[D_003EA814] = 0;
        }
        i++;
        active++;
        item++;
    } while (i < MATCH_WIDGET_SIDES);
}
