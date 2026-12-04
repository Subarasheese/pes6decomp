/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_results_page.h"

void func_00AF96F0(void) {
    f32 dy;
    s32 row, count;
    u32 address = func_00B035D0();
    CupResultsPage *page = (CupResultsPage *)address;
    if (!address)
        return;
    dy = (f32)page->dy;
    for (row = 0; row < 23; ++row) {
        u16 index;
        s32 frame;
        func_00973B80(page->rows[row], 0.0f, dy);
        func_00973B80(page->marks[row], 0.0f, dy);
        func_00973B80(page->texts[row], 0.0f, dy);
        func_00973B80(page->frames[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 11 < row) {
            func_001D7D60(page->rows[row], 0);
            func_001D7D60(page->marks[row], 0);
            func_001D7D60(page->frames[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
            index = func_00B013F0(page->group, (u8)row);
            frame = page->results[index].frame;
            if (frame != -1) {
                if (page->mode == 1) {
                    setCupFrame(page->frames[row], 12);
                    func_001D7D60(page->frames[row], 1);
                    func_001D7D60(page->marks[row], 0);
                } else {
                    setCupFrame(page->frames[row], (s16)frame);
                    func_001D7D60(page->frames[row], 1);
                    if (frame % 3 == 0)
                        func_001D7D60(page->marks[row], 1);
                    else
                        func_001D7D60(page->marks[row], 0);
                    setCupFrame(page->marks[row], page->results[index].mark);
                }
            } else if (page->mode != 1) {
                func_001D7D60(page->frames[row], 1);
                func_001D7D60(page->marks[row], 1);
            }
        }
    }
    count = func_00B01540(page->group);
    func_0097FA10(page->scrollbar, cupScrollFraction(page, count));
    func_00AF8E60();
}
