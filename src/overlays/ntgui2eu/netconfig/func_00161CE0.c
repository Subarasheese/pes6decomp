/* compiler: ee-gcc-2.9-Os-G0 */
#include "types.h"

typedef struct NetWidget NetWidget;
extern void func_001656D0(NetWidget *widget, s32 x, s32 y);

typedef struct {
    u8 reserved00[0x98];
    s32 state;
    u8 reserved9c[0x7b8];
    s32 count;
} NetOriginPage;

extern void (*D_005C0C78)(NetOriginPage *, NetWidget *);

void func_00161CE0(NetOriginPage *page, NetWidget *child)
{
    if (page->count <= 0) {
        D_005C0C78(page, child);
        func_001656D0(child, 0, 0);
        page->state = 2;
    }
}
