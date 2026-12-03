/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_caption.h"

extern void func_002DF730(void *widget, s32 state);

s32 func_009E4560(s32 enabled)
{
    LobbyCaptionPage *page = D_00A7DF08;
    if (!page)
        return 0;
    func_002DF730(page->controls.cursor, enabled ? 0 : 2);
    return 1;
}
