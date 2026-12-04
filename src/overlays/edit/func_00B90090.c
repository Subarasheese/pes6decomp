/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/edit_component.h"
extern void *func_001D5A10(s32 id);
extern void func_001D4F40(void *resource);
const s32 D_00CC0DE0[41] = {0x10210, 0x101fc, 0x101fe, 0x101ee, 0x101f8, 0x101ed, 0x1020a,
                            0x10216, 0x10215, 0x1020d, 0x101ff, 0x1020b, 0x1020c, 0x1020f,
                            0x101fd, 0x101ef, 0x101f2, 0x101f3, 0x101f6, 0x101f7, 0x101f4,
                            0x101f5, 0x10212, 0x101fa, 0x10206, 0x101fb, 0x10214, 0x10211,
                            0x10213, 0x101f9, 0x10207, 0x10208, 0x10203, 0x10205, 0x101f1,
                            0x10204, 0x10202, 0x10209, 0x101f0, 0x10201, 0x10200};
s32 func_00B90090(EditComponentResources *r, s32 id) {
    if (!r || r->handle || id >= 41)
        return 0;
    r->handle = func_001D5A10(D_00CC0DE0[id]);
    if (!r->handle)
        return 0;
    func_001D4F40(r->handle);
    return 1;
}
