/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

extern QuickMatchPrompt *D_00A7E238;

static const s32 labels[2] = {0x1fd000a, 0x1fd001d};

void func_009F34D0(void) {
    if (D_00A7E238)
        return;
    D_00A7E238 = func_0099C7E0(sizeof(*D_00A7E238));
    if (!D_00A7E238)
        return;
    D_00A7E238->dialog = func_009B8300(0);
    if (!D_00A7E238->dialog) {
        func_0099C7C0(D_00A7E238);
        D_00A7E238 = 0;
        return;
    }
    func_00213920(D_00A7E238->dialog, 0x1f80047, -1, labels, 2);
    func_002136B0(D_00A7E238->dialog, D_00A7E238->flags[2]);
    func_00213800(D_00A7E238->dialog, 1);
    func_009B8280(D_00A7E238->dialog);
}
