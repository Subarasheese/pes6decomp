/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"
WidgetRect D_003B4180[2] = {{117, 125, 1, 1}, {40, 70, 1, 8}};
void func_002F45C0(MenuDialogPlacement *dialog) {
    DialogPage *page;
    void *texture;
    s32 i;
    if (!dialog)
        return;
    page = &dialog->pages[(dialog->page + 1) % 2];
    if (page->hasIndicator)
        return;
    func_002E1D10(&page->indicatorFrame, 1, 23, dialog->windows[0]);
    func_002E1C50(&page->indicatorFrame, 0);
    texture = func_001E6E10(20000);
    for (i = 0; i < 2; ++i) {
        if (!page->indicators[i]) {
            page->indicators[i] = func_001F2410(dialog->layers);
            func_001EF900(page->indicators[i], 0);
            func_001EEAC0(page->indicators[i], texture);
            func_001EE630(page->indicators[i], &D_003B4180[i]);
        }
    }
    page->indicatorScale = 0;
    page->hasIndicator = 1;
}
