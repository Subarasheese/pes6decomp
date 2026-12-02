#pragma inline_depth(16)
#include "pes6/ui_process.h"

void *Pes6Process_GetWork(UiProcess *process) { return process ? process->work : 0; }
