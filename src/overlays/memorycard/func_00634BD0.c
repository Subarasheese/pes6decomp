/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x4c];
    void *panel;
    u8 reserved50[0x18];
    void *labels, *rows;
    u8 reserved70[0x18];
    void *footer;
} CardWidgetLayout;

typedef struct {
    void *reserved00;
    CardWidgetLayout *layout;
    u8 reserved08[0xa4 - 8];
    void *widgets[21];
} CardWidgetList;

extern void func_001D7D60(void *widget, u8 show);

void func_00634BD0(CardWidgetList *page)
{
    s32 i;
    func_001D7D60(page->layout->panel, 0);
    func_001D7D60(page->layout->rows, 0);
    func_001D7D60(page->layout->labels, 0);
    func_001D7D60(page->layout->footer, 0);
    for (i = 0; i < 20; ++i) {
        if (page->widgets[i])
            func_001D7D60(page->widgets[i], 0);
    }
    for (i = 0; i < 2; ++i) {
        if (page->widgets[19 + i])
            func_001D7D60(page->widgets[19 + i], 0);
    }
}
