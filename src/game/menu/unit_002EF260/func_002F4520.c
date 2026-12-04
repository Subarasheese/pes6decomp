/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"
void func_002F4520(MenuDialogPlacement *dialog, f32 ratio) {
    WidgetPosition corners[4], bounds;
    DialogPage *page;
    if (!dialog)
        return;
    page = &dialog->pages[dialog->page];
    if (!page->hasIndicator)
        return;
    func_001EE580(page->indicators[0], corners);
    bounds.x = 0;
    bounds.y = 0;
    bounds.z = (corners[1].x - 2.0f) * ratio;
    bounds.w = 8.0f;
    func_001EF370(page->indicators[1], &bounds);
    page->indicatorScale = ratio;
}
