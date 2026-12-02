/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_directory_error.h"

extern s32 func_009400A0(void), func_0093F650(void);
extern s32 func_0093F450(s32 index), func_0093F390(s32 index);
extern char *func_0093F2D0(s32 index), *func_0093F1F0(s32 index), *func_0093F110(s32 index);

s32 func_009993B0(void)
{
    s32 count, i;
    switch (D_008A5F70[1]) {
    case 0:
        switch (func_009400A0()) {
        case 0:
            break;
        case 4:
            advanceLobbyStage(1);
            func_0093FBD0();
            break;
        default:
        case 2:
        case 1:
            setLobbyStage(1, 100);
            break;
        }
        break;
    case 1:
        count = func_0093F650();
        for (i = 0; i < count; ++i) {
            func_0093F450(i);
            func_0093F390(i);
            func_0093F2D0(i);
            func_0093F1F0(i);
            func_0093F110(i);
        }
        advanceLobbyStage(1);
        break;
    case 2:
        finishLobbyStage(1);
        setLobbyStage(0, 10);
        break;
    case 100:
        beginLobbyDirectoryError();
        break;
    case 101:
        setLobbyStage(1, 102);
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
