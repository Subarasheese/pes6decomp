/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

char D_003D18F0[] = "mnNowloadingMainInit";
void func_001BEA20(void)
{
    if (!D_003E9934) {
        UiProcess *process = Pes6Process_Create(func_001C0120, mnNowloadingMainInit, func_001C0060,
                                                sizeof(NowLoading), 0, D_003D18F0);
        Pes6Process_Start(process);
        D_003E9934 = process;
        Pes6NowLoading.initialized = 1;
    }
}
