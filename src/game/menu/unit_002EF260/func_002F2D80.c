/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"
#include "pes6/menu_cursor.h"
void func_002F2D80(DialogPage *page, MenuWindow *parent) {
    s32 i;
    for (i = 0; i < 2; ++i) {
        func_002F1970(&page->primary[i], parent);
    }
    for (i = 0; i < 8; ++i) {
        func_002F1970(&page->labels[i], parent);
    }
    for (i = 0; i < 10; ++i) {
        func_002F1970(&page->choices[i].item, 0);
        func_002E1CA0(&page->choices[i].frame);
    }
    func_002E1CA0(&page->indicatorFrame);
    for (i = 0; i < 2; ++i) {
        func_001F23E0(parent, page->indicators[i]);
        page->indicators[i] = 0;
    }
    page->hasIndicator = 0;
    func_002DF960(page->cursor);
    page->cursor = 0;
    page->choiceCount = 0;
    page->labelCount = 0;
    page->primaryCount = 0;
}
