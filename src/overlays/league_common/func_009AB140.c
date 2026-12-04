/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#define LEAGUE_LIST_RESOURCE 0x102AC
#include "pes6/league_list_page.h"

extern LeagueMenuHint D_003E7B50;
extern const LeagueMenuBounds D_009C0F70;

s32 func_009AB140(void)
{
    LeagueMenuHint hint = D_003E7B50;
    LeagueMenuBounds bounds = D_009C0F70;
    LeagueListPage *page = (LeagueListPage *)LEAGUE_LIST_GET_PAGE();

    if (!page)
        return 0;
    if (page->phase != 0)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
