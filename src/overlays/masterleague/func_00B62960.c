/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#include "pes6/masterleague_record_menu.h"

extern LeagueMenuHint D_003E7D1C;
extern const LeagueMenuBounds D_00B85D60;

s32 func_00B62960(void)
{
    LeagueMenuHint hint = D_003E7D1C;
    LeagueMenuBounds bounds = D_00B85D60;
    MasterRecordMenu *page = func_00B62380();

    if (!page)
        return 0;
    if (page->action != 0)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
