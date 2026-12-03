/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/result_selection_page.h"

extern void SD_call(u32 sound);

s32 func_0090BD00(s32 item, s32 unused, s32 choice)
{
    SD_call(0x84028400U);
    func_00C99AD0(D_00923FC8->transition, choice);
    *(s32 *)D_00921D44 = 7;
    func_0026B580(D_00923FC8->menu, 18, choice);
    return 2;
}
