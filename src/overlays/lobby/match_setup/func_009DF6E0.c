/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_directory_page.h"

extern s32 func_002DB8A0(const Scrollbar *list), func_0081EBC0(s32 mask);
extern u8 func_0081EB20(void), func_0081EAE0(void);

s32 func_009DF6E0(void) {
    LobbyDirectoryPage *page = D_00A7DED8;
    if (page == 0)
        return 0;
    if (page->count == 0)
        return 0;
    if (page->mode != 0)
        return 0;
    if (func_002DB8A0(page->list) != 0)
        return 0;
    if (func_0081EBC0(0x10) != 0)
        return 0;
    if (func_0081EBC0(0x40) != 0)
        return 0;
    if (func_0081EB20() != 0)
        return 0;
    return func_0081EAE0() == 0;
}
