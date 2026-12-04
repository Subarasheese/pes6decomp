/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F4240(void *widget, s32 current, s32 index, u8 visible) {
    MenuDialogPlacement *dialog = widget;
    DialogPage *page;
    DialogItem *item;
    if (!dialog)
        return;
    index = dialogIndex(index, 8);
    page = dialogPage(dialog, current);
    item = &page->labels[index];
    func_002F1920(item, visible);
}
