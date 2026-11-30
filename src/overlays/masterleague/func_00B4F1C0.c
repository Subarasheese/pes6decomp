/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_option_page.h"
#include "pes6/widget_color.h"

typedef struct {
    u8 reserved00[0x304];
    void *widgets[32];
} MasterOptionWidgets;

extern void func_009737A0(void *widget, void *color);

void func_00B4F1C0(u8 selected) {
    MasterOptionWidgets *page = (MasterOptionWidgets *)func_00B526C0();
    WidgetColor color;
    u8 i;

    if (!page)
        return;
    for (i = 0; i < 32; ++i) {
        if (i == selected)
            func_0020E310(3, &color);
        else
            func_0020E310(2, &color);
        if (page->widgets[i])
            func_009737A0(page->widgets[i], &color);
    }
}
