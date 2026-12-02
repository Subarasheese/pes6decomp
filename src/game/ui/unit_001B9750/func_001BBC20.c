/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

void func_001BBC20(UiProcess *process)
{
    Pes6Process_Unlink(process);
    Pes6Process_Destroy(process);
}
