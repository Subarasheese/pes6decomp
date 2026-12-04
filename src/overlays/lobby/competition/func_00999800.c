/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_directory_error.h"

#include "pes6/netlib_dialog.h"

extern s32 func_0093FC20(void);

s32 func_00999800(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        switch (func_0093FC20()) {
        case 0:
            break;
        case 4:
            advanceLobbyStage(1);
            break;
        case 1:
        case 2:
        default:
            setLobbyStage(1, 100);
            break;
        }
        break;
    case 1:
        advanceLobbyStage(1);
        break;
    case 2:
        finishLobbyStage(1);
        setLobbyStage(0, 6);
        break;
    case 100:
        beginLobbyDirectoryError();
        break;
    case 101:
        switch (func_00819280(0x1f50006, -1)) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        default:
            func_008187D0();
            setLobbyStage(1, 102);
            break;
        }
        break;
    case 102:
        finishLobbyStage(1);
        setLobbyStage(0, 4);
        break;
    default:
        setLobbyStage(1, 100);
        break;
    }
    return 1;
}
