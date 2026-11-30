/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_array.h"

#include "pes6/ntgui_corner_colours.h"

extern const NtguiCornerColours D_005B37C0;
extern WidgetArray D_011D4D78;

void func_0012F778(void *widget, const NtguiAnimation *animation)
{
    WidgetProperty properties[10];
    NtguiCornerColours out, transparent;
    s32 i;

    func_001211D0(&transparent, &D_005B37C0);
    func_00122120(&out, &transparent, &D_005B37C0, animation->elapsed, animation->duration);
    properties[0].key = 0xc8;
    properties[0].value.integer = (s32)&out;
    for (i = 0; i < D_011D4D78.count; i++)
        func_00165460(D_011D4D78.items[i], properties, 1);
}
