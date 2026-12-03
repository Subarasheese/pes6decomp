/* compiler: mwcc-3.0.1b198-sdata0 */
#include "pes6/lobby_message_browser.h"

extern void SD_call(u32 sound);
extern s32 func_002DB940(void *list);
extern s32 func_002DB830(void *list);
extern s32 func_002DB400(void *list, s32 current, u8 horizontal, u8 vertical);
extern void func_00824B80(s32 index);

void func_009B9C90(u8 horizontal, u8 vertical) {
    LobbyMessageListPage *page = D_00A7DC38;
    s32 current = func_002DB940(page->list);
    s32 next = func_002DB400(page->list, current, horizontal, vertical);
    if (current != next) {
        s32 first = func_002DB830(page->list);
        s32 row = next - first;
        MenuWidgetBounds position;
        func_002DF050(page->cursor, &position);
        position.y = page->bounds.y + page->bounds.height * row;
        func_002DF0A0(page->cursor, &position);
        func_00824B80(row + first);
        SD_call(0x8400f802);
    }
}
