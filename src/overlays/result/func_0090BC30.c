/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/result_selection_page.h"
extern s8 D_00591DB6[];

void func_0090BC30(void)
{
    if (D_00923FC8->transition->phase == 0)
        *(s32 *)D_00921D44 = 8;
    func_00C99A90(D_00923FC8->transition);
    D_00591DB6[0] = D_00923FC8->port;
    D_00923FC8->transition = 0;
}
