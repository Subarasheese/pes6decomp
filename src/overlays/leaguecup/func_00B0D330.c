/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x141c];
    s32 mode;
} CupOverviewPage;
extern u32 func_00B0CD50(void);
extern const LeagueMenuBounds D_00B328B0;
extern f32 D_003E7C20;

s32 func_00B0D330(void)
{
    f32 value = D_003E7C20;
    LeagueMenuBounds bounds = D_00B328B0;
    CupOverviewPage *page = (CupOverviewPage *)func_00B0CD50();

    if (!page)
        return 0;
    switch (page->mode) {
    case 0:
    case 4:
        return 0;
    }
    func_0095ED30(&value, 1, &bounds);
    return 0;
}
