/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_callback_list.h"

void func_0018C5F8(void)
{
    s32 i;

    for (i = 0; i < D_005C6D50.count; i++)
        D_005C6D50.entries[i]();
}
