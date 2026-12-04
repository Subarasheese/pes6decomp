/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_directory_page.h"

extern s32 func_002DB830(const Scrollbar *list), func_002DB940(const Scrollbar *list);
s32 func_009DF690(void) {
    LobbyDirectoryPage *page = D_00A7DED8;
    if (!page)
        return 0;
    if (!page->mode)
        return func_002DB940(page->list);
    return func_002DB830(page->list);
}
