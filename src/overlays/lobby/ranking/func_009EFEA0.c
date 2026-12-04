/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_widgets.h"

extern void func_001D7F10(void *widget);

void func_009EFEA0(RankingWidgetPair *panel)
{
    s32 i;
    for (i = 0; i < 2; ++i) {
        func_001D7F10(panel->items[i].widget);
        panel->items[i].widget = 0;
    }
}
