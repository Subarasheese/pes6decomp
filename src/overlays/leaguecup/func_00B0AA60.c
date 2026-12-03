/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_color.h"
typedef struct {
    u32 reserved00;
    void *first, *second;
    u8 reserved0C[0x3a0 - 0xc];
    s32 ticks, reserved3a4, selection;
} CupMatchPage;
extern CupMatchPage *D_003EAD60;
extern void func_0020DC80(WidgetColor *color), func_0020DB50(u8 *opacity);
extern void func_001D7960(void *widget, s8 mode), func_001D78B0(void *widget, u8 opacity);
extern s32 func_008C9E80(s32 selection), func_00B09840(void);
s32 func_00B0AA60(void) {
    CupMatchPage *page = D_003EAD60;
    WidgetColor color;
    u8 opacity;
    if (!page)
        return 1;
    ++page->ticks;
    func_0020DC80(&color);
    func_0020DB50(&opacity);
    color.a = opacity;
    func_001D7960(page->first, 2);
    func_001D78B0(page->first, opacity);
    func_001D7960(page->second, 2);
    func_001D78B0(page->second, opacity);
    func_008C9E80(page->selection);
    return func_00B09840();
}
