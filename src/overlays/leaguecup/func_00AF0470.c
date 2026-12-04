/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x2330];
    s32 mode;
} CupDrawPage;
extern u32 func_00AEFF50(void);
extern const LeagueMenuBounds D_00B31E80;
s32 func_00AF0470(void)
{
    u32 resources[] = { 0x01240033, 0x01240034 };
    LeagueMenuBounds bounds = D_00B31E80;
    CupDrawPage *page = (CupDrawPage *)func_00AEFF50();

    if (!page)
        return 0;
    switch (page->mode) {
    case 0:
    case 4:
        return 0;
    }
    func_0095ED30(resources, 2, &bounds);
    return 0;
}
