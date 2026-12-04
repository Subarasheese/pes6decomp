/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_text_form.h"

extern void func_001D7F10(void *widget);
extern void func_002DF960(void *resource);
extern void func_0099C7C0(void *page);

s32 func_009C0EC0(void) {
    LobbyTextForm *page = D_00A7DD40[0];

    if (!page)
        return 4;
    if (page->panel) {
        func_001D7F10(page->panel);
        page->panel = 0;
    }
    if (page->cursor) {
        func_002DF960(page->cursor);
        page->cursor = 0;
    }
    func_0099C7C0(page);
    D_00A7DD40[0] = 0;
    return 0;
}
