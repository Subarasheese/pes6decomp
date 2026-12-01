/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_popup_animation.h"

void func_00130930(void *widget, const NtguiAnimation *event)
{
    NtguiAnimation *animation = (NtguiAnimation *)event;

    animation->bounds[0] = D_005B59DC * 16;
    animation->bounds[1] = D_005B59E0 * 16;
}
