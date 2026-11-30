/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

#include "pes6/ntgui_corner_colours.h"

extern void *D_005B593C;
extern void *func_001AE7D8(void *dest, s32 value, u32 size);

void func_00124378(void *widget, const NtguiAnimation *animation)
{
    WidgetProperty properties[2];
    NtguiCornerColours result, first, last;

    func_001AE7D8(&first, 0, sizeof(first));
    first.corners[0].alpha = 0x80;
    first.corners[1].alpha = 0x80;
    first.corners[2].alpha = 0x80;
    first.corners[3].alpha = 0x80;
    func_001AE7D8(&last, 0, sizeof(last));
    func_00122120(&result, &first, &last, animation->elapsed, animation->duration);
    properties[0].key = 0x61;
    properties[0].value.integer = (s32)&result;
    properties[1].key = 0x5c;
    properties[1].value.integer = (s32)&result;
    func_00165460(D_005B593C, properties, 2);
}
