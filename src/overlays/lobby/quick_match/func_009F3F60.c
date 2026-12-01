/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

extern QuickMatchShortPrompt *D_00A7E248;

static const s32 labels[4] = {0x1fc0007, 0x1fc0008, 0x1f8000d, 0x1f8000e};

void func_009F3F60(void) {
    if (D_00A7E248)
        return;
    D_00A7E248 = func_0099C7E0(sizeof(*D_00A7E248));
    if (!D_00A7E248)
        return;
    D_00A7E248->flags[0] = 0;
    D_00A7E248->dialog = func_009B8300(0);
    if (!D_00A7E248->dialog) {
        func_0099C7C0(D_00A7E248);
        D_00A7E248 = 0;
        return;
    }
    func_00213920(D_00A7E248->dialog, 0x1fc0006, -1, labels, 4);
    func_002136B0(D_00A7E248->dialog, D_00A7E248->flags[2]);
    func_00213800(D_00A7E248->dialog, 1);
    func_009B8280(D_00A7E248->dialog);
}
