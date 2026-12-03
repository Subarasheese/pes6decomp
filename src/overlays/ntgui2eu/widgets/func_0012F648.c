/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_corner_colours.h"

extern const NtguiCornerColours D_005B37E0;
extern void *D_011D4D8C;

void func_0012F648(void *widget, const NtguiAnimation *animation)
{
    WidgetProperty properties[4];
    NtguiCornerColours out, transparent;

    func_001211D0(&transparent, &D_005B37E0);
    func_00122120(&out, &transparent, &D_005B37E0, animation->elapsed, animation->duration);
    properties[0].key = 0x61;
    properties[0].value.integer = (s32)&out;
    properties[1].key = 0x5c;
    properties[1].value.integer = (s32)&out;
    func_00165460(D_011D4D8C, properties, 2);
}
