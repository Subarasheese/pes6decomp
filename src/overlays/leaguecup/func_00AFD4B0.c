/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_bounds.h"

typedef struct {
    u8 reserved00[0x5e4];
    s32 mode;
    u8 reserved5e8[0x29f84 - 0x5e8];
    u8 busy;
} CupSelectionState;
extern u32 func_00B035D0(void);
extern LeagueMenuHint D_003E7C14;
extern const LeagueMenuBounds D_00B324A0;

s32 func_00AFD4B0(void)
{
    LeagueMenuHint hint = D_003E7C14;
    LeagueMenuBounds bounds = D_00B324A0;
    CupSelectionState *page = (CupSelectionState *)func_00B035D0();

    if (!page)
        return 0;
    if (page->mode == 8)
        return 0;
    if (page->mode == 9)
        return 0;
    if (page->mode == 5)
        return 0;
    if (page->mode == 7)
        return 0;
    if (page->busy == 1)
        return 0;
    func_0095ED30(hint.messages, 1, &bounds);
    return 0;
}
