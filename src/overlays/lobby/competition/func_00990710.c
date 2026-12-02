/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A5F84[];
extern s8 D_008A5F88[];
extern char D_008A5F89[], D_008A5FCA[];
extern s32 func_00857580(void), func_0095A7F0(void),
    func_0095A2B0(const char *name, const char *password);
extern u32 func_0095A2A0(void);
extern s32 func_008214E0(void), func_00821570(void), func_00822640(s32 code);
extern void func_0082BE40(s32 event);

static inline void updateLobbyConnectionDialog(s32 message)
{
    switch (func_00819280(message, -1)) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    default:
        func_008187D0();
        setLobbyStage(2, 3);
        break;
    }
}

s32 func_00990710(void)
{
    s32 message;
    switch (D_008A5F70[1]) {
    case 0:
        D_008A5F84[0] = 1;
        func_00857580();
        setLobbyStage(1, 1);
        break;
    case 1:
        switch (func_0095A7F0()) {
        case 4:
            setLobbyStage(1, 2);
            break;
        case 0:
            break;
        case 1:
        case 2:
        default:
            setLobbyStage(1, 4);
            break;
        }
        break;
    case 2:
        if (D_008A5F88[0] == 1) {
            switch (func_0095A2B0(D_008A5F89, D_008A5FCA)) {
            case 4:
                func_00822640(0x9a08840d);
                finishLobbyStage(1);
                setLobbyStage(0, 11);
                break;
            case 0:
                break;
            case 1:
            case 2:
            default:
                setLobbyStage(1, 3);
                break;
            }
        } else {
            setLobbyStage(1, 3);
        }
        break;
    case 3:
        switch (D_008A5F70[2]) {
        case 0:
            func_0082BE40(2);
            setLobbyStage(2, 1);
            func_00822640(0x9a08840d);
            break;
        case 1:
            if (func_00821570() == 1)
                setLobbyStage(2, 2);
            break;
        case 2:
            switch ((s32)func_0095A2A0()) {
            case -240:
                message = 0x02080008;
                break;
            case -284:
                message = 0x0208000d;
                break;
            case -242:
                message = 0x02080009;
                break;
            case -80:
            case -241:
            default:
                message = 0x02080005;
                break;
            }
            updateLobbyConnectionDialog(message);
            break;
        case 3:
            if (func_008214E0() == 1)
                setLobbyStage(2, 4);
            break;
        case 4:
            setLobbyStage(0, 4);
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    case 4:
        switch (D_008A5F70[2]) {
        case 0:
            func_0082BE40(2);
            setLobbyStage(2, 1);
            func_00822640(0x9a08840d);
            break;
        case 1:
            if (func_00821570() == 1)
                setLobbyStage(2, 2);
            break;
        case 2:
            message = 0x01f50006;
            updateLobbyConnectionDialog(message);
            break;
        case 3:
            if (func_008214E0() == 1)
                setLobbyStage(2, 4);
            break;
        case 4:
            setLobbyStage(0, 4);
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    default:
        setLobbyStage(1, 4);
        break;
    }
    return 1;
}
