/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_directory_page.h"

extern void func_002DF730(struct MenuCursor *cursor, s32 mode);

s32 func_009DFFA0(s32 enabled) {
    LobbyDirectoryPage *page = D_00A7DED8;
    s32 state;
    if (!page)
        return 0;
    if (page->mode != 0)
        return 0;
    state = enabled ? 0 : 2;
    func_002DF730(page->cursor, state);
    return 1;
}
