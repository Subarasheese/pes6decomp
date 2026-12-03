/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

const char D_005FCB90[] = "SelectMenu";
extern s32 D_011E0AE0[], D_005B3744;
extern s32 func_00154070(const char *name, s32 fallback);
extern void func_001514E8(s32 command);

void func_0014FBE0(void *widget, const NtguiAnimation *event)
{
    s32 index = func_00154070(D_005FCB90, 0);

    D_005B3744 = D_011E0AE0[index];
    func_001514E8(D_005B3744);
}
