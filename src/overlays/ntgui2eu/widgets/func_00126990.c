/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_corner_colours.h"

extern const NtguiCornerColours D_005B37C0;
extern void *D_011D4438[2];
extern s32 D_005B5940;

void func_00126990(void *widget, const NtguiAnimation *animation)
{
    WidgetProperty properties[10];
    NtguiCornerColours out, transparent;

    func_001211D0(&transparent, &D_005B37C0);
    func_00122120(&out, &transparent, &D_005B37C0, animation->elapsed, animation->duration);
    properties[0].key = 0xc8;
    properties[0].value.integer = (s32)&out;
    func_00165460(D_011D4438[0], properties, 1);
    if (D_005B5940)
        func_00165460(D_011D4438[1], properties, 1);
}
