/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_option_page.h"
#include "pes6/league_menu_bounds.h"

extern f32 D_003E7D14;
extern const LeagueMenuBounds D_00B80A00;

s32 func_00B4E8C0(void) {
    f32 value = D_003E7D14;
    LeagueMenuBounds bounds = D_00B80A00;
    MasterOptionsPage *page = func_00B526C0();

    if (!page)
        return 0;
    if (page->busy == 9)
        return 0;
    func_0095ED30(&value, 1, &bounds);
    return 0;
}
