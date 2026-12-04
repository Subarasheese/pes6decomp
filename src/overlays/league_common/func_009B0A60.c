/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#define LEAGUE_LIST_RESOURCE 0x102AA
#include "pes6/league_list_page.h"

extern LeagueMenuHint D_003E7B58;
extern const LeagueMenuBounds D_009C1030;

s32 func_009B0A60(void)
{
    LeagueMenuHint hint = D_003E7B58;
    LeagueMenuBounds bounds = D_009C1030;
    LeagueListPage *page = (LeagueListPage *)LEAGUE_LIST_GET_PAGE();

    if (!page)
        return 0;
    if (page->phase == 3)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
