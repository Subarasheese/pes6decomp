/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

extern s32 func_001D3090(CueDraw *draw);
extern void func_001D3260(CueDraw *draw), func_001CECC0(s32 bytes), func_001CEB90(void),
    func_001CEBF0(void), func_001CEBD0(s32 type), func_001CEAB0(void),
    func_001CEA60(s32 resource), func_001CEC70(void);

void func_0019D980(void)
{
    u32 i;
    CueImage *image;
    CueImageSet *set = D_005202E0[0];
    if (!set)
        return;
    if (!set->count)
        return;
    if (!set->draw.opacity)
        return;

    func_001CECC0(D_005202E0[0]->count * (func_001D3090(&set->draw) + 0x128) + 0x60);
    func_001CEB90();
    func_001CEBF0();
    func_001CEBD0(2);
    func_001CEAB0();

    set = D_005202E0[0];
    image = set->images;
    i = 0;
    if (i < set->count) {
        do {
            func_001CEA60(image->resource);
            D_005202E0[0]->draw.vertices = image->vertices;
            func_001D3260(&D_005202E0[0]->draw);
            i++;
            image++;
        } while (i < D_005202E0[0]->count);
    }
    func_001CEC70();
}
