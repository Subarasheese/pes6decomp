/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_results_page.h"
#include "pes6/widget_color.h"

extern void func_009737A0(void *label, const WidgetColor *color);

void func_00AF7620(void) {
    s32 row;
    f32 dy;
    WidgetColor color;
    u32 address = func_00B035D0();
    CupResultsPage *page = (CupResultsPage *)address;
    if (!address)
        return;
    dy = (f32)page->teamDy;
    for (row = 0; row < 20; ++row) {
        func_00973B80(page->teamRows[row], 0.0f, dy);
        func_00973B80(page->teamMarks[row], 0.0f, dy);
        if (page->firstTeam > row + 1 || page->firstTeam + 10 < row)
            func_001D7D60(page->teamRows[row], 0);
        else
            func_001D7D60(page->teamRows[row], 1);
        if (row == page->selection + page->firstTeam) {
            func_0020E310(3, &color);
            func_009737A0(page->teamLabels[row], &color);
        } else {
            func_0020E310(2, &color);
            func_009737A0(page->teamLabels[row], &color);
        }
    }
    func_0097FA10(page->teamScrollbar,
                  (f32)(page->firstTeam * page->teamHeight - page->teamOffset) /
                      (((f32)(s32)page->teamCount - 10.0f) * (f32)page->teamHeight));
}
