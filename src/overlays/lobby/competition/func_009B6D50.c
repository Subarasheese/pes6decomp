/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

extern void func_002DF730(void *widget, s32 mode);

void func_009B6D50(LobbyGroupList *page, s32 show)
{
    if (show) {
        func_002DF730(page->firstArrow, 0);
        func_002DF730(page->cursor, 0);
        return;
    }
    func_002DF730(page->firstArrow, 2);
    func_002DF730(page->cursor, 2);
}
