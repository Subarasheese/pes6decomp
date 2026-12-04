/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_process.h"

UiProcess *func_001BBD70(UiProcess *process)
{
    UiProcess *next = 0;
    if (process) {
        s32 result = 1;
        switch (process->stage) {
        case UI_PROCESS_START:
            if (process->start)
                result = process->start(process->work, process->argument, process);
            break;
        case UI_PROCESS_UPDATE:
            if (process->update)
                result = process->update(process->work);
            break;
        case UI_PROCESS_FINISH:
            if (process->finish)
                result = process->finish(process->work);
            break;
        }
        if (result == 1)
            process->stage++;
        next = nextUiProcess(process);
        if (process->stage >= UI_PROCESS_COMPLETE) {
            unlinkUiProcess(process);
            destroyUiProcess(process);
        }
    }
    return next;
}
