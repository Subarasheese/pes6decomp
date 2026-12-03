/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[8];
    void *group;
    u8 reserved0c[0x6c - 0xc];
    void *rows[23];
    u8 reservedc8[8];
    void *scrollbar;
    u8 reservedd4[6];
    s16 rowHeight, delta, offset;
    u8 first;
} ScrollPage;
extern u32 func_00B31770(void);

void func_00B30CD0(void) {
    s32 row;
    f32 dy;
    u32 address = func_00B31770();
    ScrollPage *page = (ScrollPage *)address;
    if (!address)
        return;
    dy = (f32)page->delta;
    func_00973B80(page->group, 0.0f, dy);
    for (row = 0; row < 23; ++row) {
        func_00973B80(page->rows[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 15 < row) {
            func_001D7D60(page->rows[row], 0);
        } else {
            func_001D7D60(page->rows[row], 1);
        }
    }
    func_0097FA10(page->scrollbar, (f32)(page->first * page->rowHeight - page->offset) /
                                       ((f32)(page->rowHeight * 8)));
}
