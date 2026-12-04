/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

static inline UiProcess *firstUiProcess(UiProcessList *group)
{
    UiProcess *first = 0;
    if (group)
        first = func_001BB370(func_001BB4D0(group->list));
    return first;
}

void func_001BC080(UiProcessList *group)
{
    if (group) {
        UiProcess *process = firstUiProcess(group);
        while (process)
            process = func_001BBD70(process);
    }
}
