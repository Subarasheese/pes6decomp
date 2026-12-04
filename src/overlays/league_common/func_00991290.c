/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x478];
    s16 mode;
    u8 reserved47a[0x4ac - 0x47a];
    s32 busy;
} LeaguePanelState;
extern u32 func_00991950(void);
extern LeagueMenuHint D_003E7B38;
extern const LeagueMenuBounds D_009C0950;

s32 func_00991290(void)
{
    LeagueMenuHint hint = D_003E7B38;
    LeagueMenuBounds bounds = D_009C0950;
    LeaguePanelState *page = (LeaguePanelState *)func_00991950();

    if (!page)
        return 0;
    if (page->mode != 0)
        return 0;
    if (page->busy != 0)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
