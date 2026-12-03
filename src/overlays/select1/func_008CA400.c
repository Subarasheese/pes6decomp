/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *reserved00, *panel, *anchor;
    u8 reserved0c[0x174 - 0x0c];
    void *frame, *labels[2];
} SelectPairPage;

extern void Pes6Sprite_SetPositionZ(void *, f32);
extern f32 func_001D79A0(void *, u16);
extern void func_001ED880(void *, f32);

void func_008CA400(SelectPairPage *page, f32 z)
{
    if (page) {
        f32 depth;
        s32 i;
        Pes6Sprite_SetPositionZ(page->panel, z);
        Pes6Sprite_SetPositionZ(page->frame, z);
        Pes6Sprite_SetPositionZ(page->anchor, z);
        depth = func_001D79A0(page->anchor, 1);
        for (i = 0; i < 2; ++i)
            func_001ED880(page->labels[i], depth);
        return;
    }
}
