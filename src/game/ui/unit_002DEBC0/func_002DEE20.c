/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_texture_transform.h"
extern void func_001540B0(s32 heap, u32 bytes);
UiTexture *func_002DEE20(s32 key, s32 copyKey, s32 heap) {
    UiTexture *texture;
    func_001540B0(func_001540C0(), 0);
    texture = func_001E8FF0(key, copyKey, heap);
    func_001540B0(heap, 0);
    return texture;
}
