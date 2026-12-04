/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

extern QuickMatchPrompt *D_00A7DD80;
extern const s32 D_009FF970[];
extern s32 func_00935E70(void);

void func_009C9570(void)
{
    if (!D_00A7DD80) {
        QuickMatchPrompt *prompt = func_0099C7E0(sizeof(*prompt));
        D_00A7DD80 = prompt;
        if (prompt) {
            LobbyDialog *dialog;
            D_00A7DD80->dialog = func_009B8300(0);
            dialog = D_00A7DD80->dialog;
            if (!dialog) {
                func_0099C7C0(D_00A7DD80);
                D_00A7DD80 = 0;
            } else {
                func_00213920(dialog, 0x01fc0029, -1, D_009FF970, 3);
                if (func_00935E70())
                    D_00A7DD80->flags[4] = 1;
                func_002136B0(D_00A7DD80->dialog, D_00A7DD80->flags[2]);
                func_00213800(D_00A7DD80->dialog, 1);
                func_009B8280(D_00A7DD80->dialog);
            }
        }
    }
}
