/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0xbdc];
    void *firstWidget, *secondWidget;
    u8 reservedbe4[8];
    void *scrollbar;
    u8 reservedbf0[6];
    s16 rowHeight, reservedbf8, offset, delta;
    u8 first;
} ScrollPage;
extern u32 func_00B15370(void);

void func_00B0AB30(void) {
    u32 address = func_00B15370();
    ScrollPage *page = (ScrollPage *)address;
    f32 dy;
    if (!address)
        return;
    dy = (f32)page->delta;
    func_00973B80(page->firstWidget, 0.0f, dy);
    func_00973B80(page->secondWidget, 0.0f, dy);
    func_0097FA10(page->scrollbar, (f32)(page->first * page->rowHeight - page->offset) /
                                       (12.0f * (f32)page->rowHeight));
}
