/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#include "pes6/league_grid.h"
extern LeagueMenuHint D_003E7B40;
extern const LeagueMenuBounds D_009C0A10;

s32 func_00993680(void)
{
    LeagueMenuHint hint = D_003E7B40;
    LeagueMenuBounds bounds = D_009C0A10;
    LeagueGrid *page = func_00993A80();

    if (!page)
        return 0;
    if ((u32)(page->busy - 1) < 2)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
