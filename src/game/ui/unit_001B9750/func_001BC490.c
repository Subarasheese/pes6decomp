/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

char D_003D1708[] = "mnPadEvInit";

void func_001BC490(void)
{
    UiProcess *process;
    D_00529A70[0] = func_001BA5A0(func_001BC7D0(PAD_EVENT_PORTS, 0, 0));
    process = Pes6Process_Create(0, mnPadEvInit, 0, func_001BC7C0(), 0, D_003D1708);
    Pes6Process_Start(process);
    D_00529A74[0] = process;
    func_001BC7A0(Pes6Process_GetWork(process), 1);
    func_001BC760(Pes6Process_GetWork(D_00529A74[0]), 1);
}
