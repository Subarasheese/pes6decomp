/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_list_input.h"
extern void func_002DF730(void *widget, s32 state);
s32 func_009DD5A0(s32 enabled) {
    LobbyMatchBrowseList *page = D_00A7DEB8[0];
    if (!page)
        return 0;
    func_002DF730(page->cursor, enabled ? 0 : 2);
    return 1;
}
