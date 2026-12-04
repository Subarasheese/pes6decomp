/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"

extern s8 D_008A5F88[];
extern char D_008A5F89[], D_008A5FCA[];
extern void func_0082BE40(s32 event);
extern s32 func_0095A7F0(void);
extern s32 func_0095A2B0(const char *name, const char *password);

s32 func_0099BF50(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        advanceLobbyStage(1);
        break;
    case 1:
        switch (func_0095A7F0()) {
        case 0:
            break;
        case 4:
            advanceLobbyStage(1);
            break;
        case 1:
            setLobbyStage(1, 5);
            break;
        case 2:
            setLobbyStage(1, 5);
            break;
        default:
            setLobbyStage(1, 5);
            break;
        }
        break;
    case 2:
        if (D_008A5F88[0] == 1) {
            switch (func_0095A2B0(D_008A5F89, D_008A5FCA)) {
            case 4:
                advanceLobbyStage(1);
                break;
            case 1:
                setLobbyStage(1, 4);
                break;
            case 0:
                break;
            case 2:
                setLobbyStage(1, 4);
                break;
            default:
                setLobbyStage(1, 4);
                break;
            }
        } else {
            setLobbyStage(1, 4);
        }
        break;
    case 3:
        finishLobbyStage(1);
        setLobbyStage(0, 0xf);
        break;
    case 4:
        finishLobbyStage(1);
        func_0082BE40(2);
        setLobbyStage(0, 0xc);
        break;
    case 5:
        finishLobbyStage(1);
        func_0082BE40(2);
        setLobbyStage(0, 0xc);
        break;
    default:
        finishLobbyStage(1);
        func_0082BE40(2);
        setLobbyStage(0, 0xc);
        break;
    }
    return 1;
}
