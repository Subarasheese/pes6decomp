/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_array.h"

extern WidgetArray D_011D4CA0;
extern s32 D_011D4D34;

WidgetItem *func_0012D160(s32 index)
{
    index -= D_011D4D34;
    if (index >= 0 && index < D_011D4CA0.count)
        return D_011D4CA0.items[index];
    return 0;
}
