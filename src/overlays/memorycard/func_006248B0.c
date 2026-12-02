/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

extern ResourceLoadOptions D_00656F30;
extern void func_00624AD0(LoadedResource *), func_00624B20(LoadedResource *);

void func_006248B0(s32 mode)
{
    switch (mode) {
    case 2:
        D_0065C100.resourceId = 0x1037a;
        D_0065C120.resourceId = 0x1037b;
        break;
    case 1:
        D_0065C100.resourceId = 0x1037b;
        D_0065C120.resourceId = 0x10374;
        break;
    case 3:
        D_0065C100.resourceId = 0x10372;
        D_0065C120.resourceId = 0x10373;
        break;
    case 5:
    case 6:
    default:
        D_0065C100.resourceId = 0;
        D_0065C120.resourceId = 0x1037b;
        break;
    }
    if (D_0065C100.resourceId != 0)
        func_0017F9A0(D_0065C100.resourceId, func_00624B20, 0, 0, &D_00656F30);
    if (D_0065C120.resourceId != 0)
        func_0017F9A0(D_0065C120.resourceId, func_00624AD0, 0, 0, &D_00656F30);
}
