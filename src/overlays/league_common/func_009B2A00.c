/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x772];
    u8 phase;
} LeagueDetailState;
extern u32 func_009A8D80(void);
extern LeagueMenuHint D_003E7B5C;
extern const LeagueMenuBounds D_009C1090;

s32 func_009B2A00(void)
{
    LeagueMenuHint hint = D_003E7B5C;
    LeagueMenuBounds bounds = D_009C1090;
    LeagueDetailState *page = (LeagueDetailState *)func_009A8D80();

    if (!page)
        return 0;
    if (page->phase != 0)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
