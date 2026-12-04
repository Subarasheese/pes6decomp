/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F4130(void *widget, s32 current, s32 index, const char *text) {
    MenuDialogPlacement *dialog = widget;
    DialogPage *page;
    DialogItem *item;
    if (!dialog || !text)
        return;
    index = dialogIndex(index, 8);
    page = dialogPage(dialog, current);
    item = &page->labels[index];
    if (func_002F1760(item, text)) {
        if (current)
            dialog->state = 4;
        else
            dialog->dirty = 1;
    }
}
