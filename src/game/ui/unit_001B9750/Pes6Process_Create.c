/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

extern void *func_00154070(u32 bytes);
UiProcess *Pes6Process_Create(UiProcessStart start, UiProcessStep update, UiProcessStep finish,
                              s32 workSize, s32 argument, const char *name)
{
    UiProcess *process = func_00154070(sizeof(*process));
    void *work;
    if (workSize == 0)
        work = 0;
    else
        work = Pes6Heap_Alloc(1, workSize);
    if (process && (!workSize || (workSize && work))) {
        process->state = 0;
        process->stage = UI_PROCESS_START;
        process->start = start;
        process->update = update;
        process->finish = finish;
        process->work = work;
        process->argument = argument;
        func_001BB400(&process->node, process);
    } else {
        if (process)
            Pes6Heap_Free(process);
        if (workSize && work)
            Pes6Heap_Free(work);
        process = 0;
    }
    return process;
}
