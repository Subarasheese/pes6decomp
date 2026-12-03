/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_gs_parameters.h"

s32 func_00190000(void)
{
    if (func_00192438()->inter == 1) {
        return (*(volatile u64 *)0x12001000 >> 13) & 1;
    }
    return 1;
}
