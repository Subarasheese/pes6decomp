/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x5d8];
    u8 mode;
    u8 reserved5d9[7];
    u8 busy;
} CupPanelState;
extern u32 func_00B0A9F0(void);
extern LeagueMenuHint D_003E7C1C;
extern const LeagueMenuBounds D_00B326A0;

s32 func_00B09A20(void)
{
    LeagueMenuHint hint = D_003E7C1C;
    LeagueMenuBounds bounds = D_00B326A0;
    CupPanelState *page = (CupPanelState *)func_00B0A9F0();

    if (!page)
        return 0;
    if (page->mode == 4)
        return 0;
    if (page->busy == 1)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
