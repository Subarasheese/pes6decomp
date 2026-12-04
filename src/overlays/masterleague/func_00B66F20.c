/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/master_finance_page.h"
#include "pes6/league_menu_bounds.h"

s32 func_00B66F20(void) {
    u32 messages[2] = {0x01130002, 0x01130003};
    s32 counts[2] = {1, 1};
    LeagueMenuBounds bounds[2] = {{-210.0f, 48.0f, 420.0f, 105.0f},
                                  {-210.0f, 48.0f, 420.0f, 105.0f}};
    MasterFinancePage *page = func_00B66CA0();
    if (!page)
        return 0;
    if (page->busy)
        return 0;
    switch (page->selection) {
    case 0:
        func_0095ED30(&messages[0], counts[0], &bounds[0]);
        break;
    case 1:
        func_0095ED30(&messages[1], counts[1], &bounds[1]);
        break;
    }
    return 0;
}
