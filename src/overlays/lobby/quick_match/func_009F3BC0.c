/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

extern QuickMatchPrompt *D_00A7E240;

static const s32 labels[2] = {0x1fd002e, 0x1f7003a};

void func_009F3BC0(void) {
    if (D_00A7E240)
        return;
    D_00A7E240 = func_0099C7E0(sizeof(*D_00A7E240));
    if (!D_00A7E240)
        return;
    D_00A7E240->dialog = func_009B8300(0);
    if (!D_00A7E240->dialog) {
        func_0099C7C0(D_00A7E240);
        D_00A7E240 = 0;
        return;
    }
    func_00213920(D_00A7E240->dialog, 0x1fd001c, -1, labels, 2);
    func_002136B0(D_00A7E240->dialog, D_00A7E240->flags[3]);
    func_00213800(D_00A7E240->dialog, 1);
    func_009B8280(D_00A7E240->dialog);
}
