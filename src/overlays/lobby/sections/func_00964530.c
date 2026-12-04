/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_text.h"

extern s32 func_009C3110(void);
extern s32 func_009641B0(s32, s32, s32, s32, s32, s32, s32, s32, s64, s64);

s32 func_00964530(const LobbyGroupRequestPrompt *prompt) {
    if (!prompt) {
        func_009C3110();
        return 1;
    }
    return func_009641B0(prompt->labels[0], prompt->labels[1], prompt->labels[2],
                         prompt->options[0], prompt->options[1], prompt->options[2],
                         prompt->options[3], prompt->options[4], (s64)prompt->options[5],
                         (s64)prompt->options[6]);
}
