/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_quick_match_prompt.h"

typedef struct {
    LobbyDialog *dialog;
    u8 closing, reserved05[2], item;
    u8 reserved08[4];
} LobbyGroupPrompt;

extern LobbyGroupPrompt *D_00A68D78;
extern const s32 D_009FE508[];
extern LobbyDialog *func_00214540(s32 mode);
extern s32 func_0099C730(s32 message);

void func_00979F40(void)
{
    if (!D_00A68D78) {
        LobbyGroupPrompt *prompt = func_0099C7E0(sizeof(*prompt));
        D_00A68D78 = prompt;
        if (prompt) {
            D_00A68D78->dialog = func_00214540(0);
            func_00213920(D_00A68D78->dialog, 0x01f70036, -1, D_009FE508, 3);
            func_002136B0(D_00A68D78->dialog, D_00A68D78->item);
            func_00213800(D_00A68D78->dialog, 1);
            func_0099C730(0x01fc0020);
        }
    }
}
