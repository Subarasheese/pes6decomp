/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/lobby_caption.h"
extern void func_001D7F10(void *), func_002E4570(void *), func_002DF960(void *),
    func_0099C7C0(void *);
s32 func_009E4C60(void) {
    if (!D_00A7DF08)
        return 0;
    func_001D7F10(D_00A7DF08->controls.widgets[0]);
    func_001D7F10(D_00A7DF08->controls.widgets[1]);
    func_001D7F10(D_00A7DF08->controls.widgets[2]);
    func_001D7F10(D_00A7DF08->controls.controls[0]);
    func_001D7F10(D_00A7DF08->controls.controls[1]);
    func_002E4570(D_00A7DF08->controls.background);
    func_002DF960(D_00A7DF08->controls.cursor);
    func_0099C7C0(D_00A7DF08);
    D_00A7DF08 = 0;
    return 1;
}
