/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_selection_list.h"
#include "pes6/league_menu_rows.h"
#include "pes6/widget_color.h"

extern void func_009737A0(void *label, const WidgetColor *color);
extern void func_001D7D80(void *widget, s16 frame);
extern void func_00B65B80(s16 selected);

static inline void setMarker(MasterSelectionList *page, s32 selected, s16 mode) {
    func_001D7D80(page->marker, mode);
    func_00973C70(page->marker, &page->anchors[selected]);
    func_001D7D60(page->marker, 1);
}
s32 func_00B66450(s32 selected) {
    s32 row;
    WidgetColor color;
    u32 address = func_00B64F60();
    MasterSelectionList *page = (MasterSelectionList *)address;
    if (!address)
        return 0;
    func_00972040(page->cursor, 0, selected - page->first);
    if (selected < 11)
        setMarker(page, selected, 0);
    else if (selected < 23)
        setMarker(page, selected, 1);
    else
        func_001D7D60(page->marker, 0);
    func_00B65B80(page->selected);
    for (row = 0; row < 32; ++row) {
        if (page->selected == row)
            func_0020E310(3, &color);
        else
            func_0020E310(2, &color);
        func_009737A0(page->labels[row], &color);
    }
    return 0;
}
