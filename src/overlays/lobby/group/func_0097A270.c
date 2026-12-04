/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

typedef struct {
    LobbyDialog *dialog;
    u8 item, reserved05[3];
} LobbyGroupSelection;

extern LobbyGroupSelection *D_00A68D80;
extern const s32 D_009FE520[];
extern LobbyDialog *func_00214540(s32 mode);
extern void func_00213A00(LobbyDialog *dialog, const s32 *labels, s32 current, s32 count);

void func_0097A270(void)
{
    if (!D_00A68D80) {
        LobbyGroupSelection *selection = func_0099C7E0(sizeof(*selection));
        D_00A68D80 = selection;
        if (selection) {
            D_00A68D80->dialog = func_00214540(0);
            func_00213A00(D_00A68D80->dialog, D_009FE520, 0, 7);
            func_002136B0(D_00A68D80->dialog, D_00A68D80->item);
            func_00213800(D_00A68D80->dialog, 1);
        }
    }
}
