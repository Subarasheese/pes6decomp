/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

char D_003D18D0[] = "mnNowLoadingCinescoStart";

extern UiProcess *D_00529A80[];
extern s32 func_001BD4B0(void *work, s32 argument, UiProcess *process), mnNowLoadingCinescoStart(void *work),
    func_001BD160(void *work);

s32 func_001BD0E0(void)
{
    if (!D_00529A80[0])
        D_00529A80[0] =
            Pes6Process_Create(func_001BD4B0, mnNowLoadingCinescoStart, func_001BD160, 0x1c, 0, D_003D18D0);
    if (!D_00529A80[0])
        return 0;
    Pes6Process_Start(D_00529A80[0]);
    return 1;
}
