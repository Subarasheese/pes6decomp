/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_results_page.h"
#include "pes6/float_math.h"

extern void func_00973BF0(void *widget, const LeagueRowPosition *location, f32 dx, f32 dy);

void func_00AF9420(void) {
    f32 dy;
    s32 row, count;
    u32 address = func_00B035D0();
    CupResultsPage *page = (CupResultsPage *)address;
    if (!address)
        return;
    dy = pes6_multiply_f32((f32)(page->height * page->first), -1.0f);
    for (row = 0; row < 23; ++row) {
        u16 index;
        s32 frame;
        const CupResult *result;
        LeagueRowPosition pos = page->positions[row];
        func_00973BF0(page->rows[row], &pos, 0.0f, dy);
        func_00973BF0(page->marks[row], &pos, 0.0f, dy);
        func_00973BF0(page->texts[row], &pos, 0.0f, dy);
        func_00973BF0(page->frames[row], &pos, 0.0f, dy);
        if (page->first > row + 1 || page->first + 11 < row) {
            func_001D7D60(page->rows[row], 0);
            func_001D7D60(page->marks[row], 0);
        } else if (row >= func_00B01540(page->group)) {
            func_001D7D60(page->rows[row], 0);
            func_001D7D60(page->marks[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
            index = func_00B013F0(page->group, (u8)row);
            result = &page->results[index];
            frame = result->frame;
            if (frame != -1) {
                if (page->mode == 1) {
                    setCupFrame(page->frames[row], 12);
                    func_001D7D60(page->frames[row], 1);
                    func_001D7D60(page->marks[row], 0);
                } else {
                    setCupFrame(page->frames[row], frame);
                    func_001D7D60(page->frames[row], 1);
                    if (frame % 3 == 0)
                        func_001D7D60(page->marks[row], 1);
                    else
                        func_001D7D60(page->marks[row], 0);
                }
            }
        }
    }
    count = func_00B01540(page->group);
    func_0097FA10(page->scrollbar, cupScrollFraction(page, count));
    func_00AF8E60();
}
