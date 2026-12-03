/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    u32 reserved00;
    void *widget;
    u8 reserved08[0x10 - 8];
    void *resource;
} CompetitionPage;

extern CompetitionPage *D_00A7DC10;
extern void func_001D7F10(void *widget);
extern void func_002DF960(void *resource);
extern void func_0099C7C0(void *page);

s32 func_009B93F0(void) {
    CompetitionPage *page = D_00A7DC10;

    if (!page)
        return 4;
    if (page->widget) {
        func_001D7F10(page->widget);
        page->widget = 0;
    }
    if (page->resource) {
        func_002DF960(page->resource);
        page->resource = 0;
    }
    func_0099C7C0(page);
    D_00A7DC10 = 0;
    return 0;
}
