/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_session_reset.h"

extern s32 func_00880AF0(void), func_00816CB0(void), func_00D108C0(void), func_00814E50(void);
extern s32 func_009883F0(s32 depth), func_0081F110(void), func_00857F50(void);

s32 func_00988BC0(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        if (func_008225C0() == 1)
            advanceLobbyStage(1);
        break;
    case 1:
        if (func_00880AF0() != 1)
            return 0;
        if (func_00816CB0() != 1)
            return 0;
        if (func_00D108C0() != 1)
            return 0;
        if (func_00814E50() != 1)
            return 0;
        advanceLobbyStage(1);
        break;
    case 2:
        if (func_009883F0(2) == 1)
            advanceLobbyStage(1);
        break;
    case 3:
        clearLobbySession();
        func_00981280();
        func_0081F110();
        func_00857F50();
        finishLobbyStage(1);
        return 1;
    default:
        finishLobbyStage(1);
        break;
    }
    return 0;
}
