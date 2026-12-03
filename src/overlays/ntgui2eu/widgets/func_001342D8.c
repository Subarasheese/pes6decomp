/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_property_update.h"

extern s32 D_011D6F00;
extern void *D_005B592C;

void func_001342D8(void)
{
    WidgetProperty properties[2];

    if (D_011D6F00) {
        properties[0].key = 0x11;
        properties[0].value.integer = 1;
        func_00165460(D_005B592C, properties, 1);
        D_011D6F00 = 0;
    }
}
