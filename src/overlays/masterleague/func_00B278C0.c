/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
#include "pes6/widget_color.h"
extern void func_009737A0(void *label, const WidgetColor *color);
void func_00B278C0(u8 row) {
    MasterScoutAbilityPage *page;
    u8 i;
    u8 other;
    WidgetColor color;
    page = scoutAbilityPage();
    if (!page)
        return;
    switch (page->mode) {
    case 1:
    default:
        func_0020E310(3, &color);
        if (page->caption)
            func_009737A0(page->caption, &color);
        func_0020E310(2, &color);
        for (other = 0; other < MASTER_SEARCH_ABILITIES; ++other) {
            if (page->labels[other])
                func_009737A0(page->labels[other], &color);
            if (page->values[other])
                func_009737A0(page->values[other], &color);
        }
        break;
    case 0:
        func_0020E310(2, &color);
        if (page->caption)
            func_009737A0(page->caption, &color);
        for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i) {
            if ((s32)(i & 255U) == page->first + (s32)(row & 255U))
                func_0020E310(3, &color);
            else
                func_0020E310(2, &color);
            if (page->labels[i])
                func_009737A0(page->labels[i], &color);
            if (page->values[i])
                func_009737A0(page->values[i], &color);
        }
        break;
    }
}
