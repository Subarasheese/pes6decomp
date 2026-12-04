/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

#include "pes6/fixture_display.h"

typedef struct {
    LeagueFixturePage fixture;
    u8 reserved[0x740 - sizeof(LeagueFixturePage)];
    u8 phase;
} LeagueFixtureDisplayState;

extern LeagueMenuHint D_003E7B68;
extern const LeagueMenuBounds D_009C12B0;

s32 func_009BA770(void)
{
    LeagueMenuHint hint = D_003E7B68;
    LeagueMenuBounds bounds = D_009C12B0;
    LeagueFixtureDisplayState *page = (LeagueFixtureDisplayState *)func_009BC8E0();

    if (!page)
        return 0;
    if (page->phase == 1)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
