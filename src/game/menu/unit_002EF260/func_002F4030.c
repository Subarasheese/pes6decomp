/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F4030(void *widget, s32 current, s32 index, const WidgetColor *color) {
    MenuDialogPlacement *dialog = widget;
    DialogPage *page;
    DialogItem *item;
    if (!dialog || !color)
        return;
    index = dialogIndex(index, 2);
    page = dialogPage(dialog, current);
    item = &page->primary[index];
    func_002F1800(item, 0);
    func_002F1420(item, color);
    func_002F1800(item, 1);
}
