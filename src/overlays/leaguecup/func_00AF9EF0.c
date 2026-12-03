/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_results_page.h"

void func_00AF9EF0(s32 group) {
    s32 row;
    u32 address = func_00B035D0();
    CupResultsPage *page = (CupResultsPage *)address;
    if (!address)
        return;
    for (row = 0; row < 23; ++row) {
        u16 index;
        s32 frame;
        s32 mark;
        const CupResult *result;
        if (page->first > row + 1 || page->first + 11 < row) {
            func_001D7D60(page->rows[row], 0);
            func_001D7D60(page->marks[row], 0);
        } else if (row >= func_00B01540(group)) {
            func_001D7D60(page->rows[row], 0);
            func_001D7D60(page->marks[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
            func_001D7D60(page->marks[row], 1);
            index = func_00B013F0(group, (u8)row);
            result = &page->results[index];
            frame = result->frame;
            mark = result->mark;
            if (frame != -1) {
                setCupFrame(page->frames[row], frame);
                func_001D7D60(page->frames[row], 1);
                if (frame % 3 == 0)
                    func_001D7D60(page->marks[row], 1);
                else
                    func_001D7D60(page->marks[row], 0);
                func_001D7D80(page->marks[row], (s16)mark);
            }
        }
    }
}
