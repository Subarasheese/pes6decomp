/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_tabbed_list.h"
#include "pes6/widget_color.h"

extern void func_009737A0(void *label, const WidgetColor *color);

static inline void selectFooter(MasterTabbedList *page, WidgetColor *color) {
    func_009720E0(page->cursor, 1);
    func_0020E310(3, color);
    func_009737A0(page->footer, color);
    func_0020E310(2, color);
}

void func_00B47AB0(s32 selected) {
    u32 address = func_00B45600();
    MasterTabbedList *page = (MasterTabbedList *)address;
    WidgetColor color;
    s32 row;
    if (address) {
        if (page->currentTab == 1) {
            selectFooter(page, &color);
            for (row = 0; row < 32; ++row)
                func_009737A0(page->colorLabels[page->currentTab][row], &color);
        } else {
            if (!page->active) {
                selectFooter(page, &color);
                for (row = 0; row < 32; ++row)
                    func_009737A0(page->colorLabels[page->currentTab][row], &color);
            } else {
                func_009720E0(page->cursor, 0);
                func_00972040(page->cursor, 0, selected - page->firstRows[page->currentTab]);
                for (row = 0; row < 32; ++row) {
                    if (selected == row)
                        func_0020E310(3, &color);
                    else
                        func_0020E310(2, &color);
                    func_009737A0(page->colorLabels[page->currentTab][row], &color);
                }
                func_0020E310(2, &color);
                func_009737A0(page->footer, &color);
            }
        }
    }
}
