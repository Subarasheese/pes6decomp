/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#include "pes6/league_grid.h"
extern f32 D_003E7B40;
extern const LeagueMenuBounds D_009C0A10;

s32 func_00993680(void)
{
    f32 value = D_003E7B40;
    LeagueMenuBounds bounds = D_009C0A10;
    LeagueGrid *page = func_00993A80();

    if (!page)
        return 0;
    if ((u32)(page->busy - 1) < 2)
        return 0;
    func_0095ED30(&value, 1, &bounds);
    return 0;
}
