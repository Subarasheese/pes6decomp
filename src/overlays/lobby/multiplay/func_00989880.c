/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_session_reset.h"

extern void func_001BE5B0(s32 mode);
extern s32 func_0081F220(void), func_00841EA0(void), func_00814E80(void), func_00988620(s32 depth);
extern s32 func_00816CF0(void);
extern void func_00880B30(void), func_009FB0C0(void);
extern s32 func_0082C130(void);

s32 func_00989880(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        func_001BE5B0(0);
        func_0081F220();
        clearLobbySession();
        func_00841EA0();
        func_00981280();
        func_00814E80();
        advanceLobbyStage(1);
        break;
    case 1:
        if (func_00988620(2) == 1)
            advanceLobbyStage(1);
        break;
    case 2:
        func_00816CF0();
        func_00880B30();
        func_0082C130();
        resetLobbyResponseLists();
        func_009FB0C0();
        finishLobbyStage(1);
        return 1;
    default:
        finishLobbyStage(1);
        return 1;
    }
    return 0;
}
