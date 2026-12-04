/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0x471], count, reserved472[10];
    s16 rowHeight, reserved47e, offset, delta;
    u8 first, reserved485[0x498 - 0x485];
    void *rows[32];
    u8 reserved518[0x698 - 0x518];
    void *labels[32];
    u8 reserved718[0x7d0 - 0x718];
    void *scrollbar;
} ScrollPage;
extern u32 func_00B0A1E0(void);

void func_00B08070(void) {
    s32 row;
    f32 dy;
    u32 address = func_00B0A1E0();
    ScrollPage *page = (ScrollPage *)address;
    if (!address)
        return;
    dy = (f32)page->delta;
    for (row = 0; row < 32; ++row) {
        if (page->rows[row]) {
            func_00973B80(page->rows[row], 0.0f, dy);
            func_00973B80(page->labels[row], 0.0f, dy);
            if (page->first > row + 1 || page->first + 11 < row) {
                func_001D7D60(page->rows[row], 0);
            } else {
                func_001D7D60(page->rows[row], 1);
            }
        }
    }
    if (page->count > 11)
        func_0097FA10(page->scrollbar, (f32)(page->first * page->rowHeight - page->offset) /
                                           ((f32)(page->count - 11) * (f32)page->rowHeight));
}
