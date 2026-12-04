/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

void func_001BC0E0(UiProcessList *group, UiProcess *process)
{
    if (group && process)
        func_001BB4F0(group->list, &process->node);
}
