/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_popup_animation.h"

extern const char D_005F9810[];

void func_001307B8(void *widget, const NtguiAnimation *event)
{
    D_011D4DCC[0] = 2;
    func_0011E610(widget, event);
    func_001541F0(D_005F9810);
}
