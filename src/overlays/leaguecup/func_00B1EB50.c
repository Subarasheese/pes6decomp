/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u32 reserved00;
    void *rows[32];
    u8 reserved084[0x2f4 - 0x84];
    void *scrollbar;
    u8 reserved2f8, count, reserved2fa[0x320 - 0x2fa];
    s16 rowHeight, reserved322, offset, delta;
    u8 first;
} ScrollPage;
extern u32 func_00B1E100(void);

void func_00B1EB50(void) {
    s32 row;
    f32 dy;
    u32 address = func_00B1E100();
    ScrollPage *page = (ScrollPage *)address;
    if (!address)
        return;
    dy = (f32)page->delta;
    for (row = 0; row < page->count; ++row) {
        func_00973B80(page->rows[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 11 < row) {
            func_001D7D60(page->rows[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
        }
    }
    {
        s16 height = page->rowHeight;
        s32 count = page->count;
        func_0097FA10(page->scrollbar, (f32)(page->first * height - page->offset) /
                                           (((f32)(u32)count - 11.0f) * (f32)height));
    }
}
