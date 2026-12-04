/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/league_choice.h"

static inline s8 applyLeagueChoice(LeagueChoice *page) {
    if (usesLeagueGroupChoice() == 1) {
        func_009B7570((u8)page->signedSelection, (u8)page->side);
        return page->signedSelection;
    } else {
        func_009B7340((u8)page->signedSelection, (u8)page->side);
        return page->signedSelection;
    }
}
s32 func_009B7E20(void) {
    LeagueChoice *page = D_003EA9B0;
    u8 result;
    if (!page)
        return 0;
    func_009B5920();
    result = (u8)func_009B7110();
    if (result != 3)
        return result;
    D_003EA9B4 = applyLeagueChoice(page);
    return result;
}
