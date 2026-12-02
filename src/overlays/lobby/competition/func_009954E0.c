/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/lobby_request.h"
extern s32 D_008A5F84[], D_008A64A0[];
extern s32 func_00824F90(void), func_0082BE50(void), func_0082B5C0(void), func_0082B5B0(void),
    func_0082B5A0(void), func_0082B590(void), func_0082B570(void), func_0082B560(void),
    func_0082B580(void);
extern s32 func_00832610(void), func_008247A0(s32 mode), func_00824B90(s32 value),
    func_00824B80(s32 value), func_00824BE0(s32 value), func_00824BC0(s32 value);
extern s32 func_00956860(void), func_008214E0(void), func_0099C570(void), func_00817930(void);
extern void func_0082BE40(s32 channel);
s32 func_009954E0(void)
{
    func_0082B4C0(8);
    switch (D_008A5F70[1]) {
    case 0:
        func_00824F90();
        func_0082BE50();
        func_0082B5C0();
        func_0082B5B0();
        func_0082B5A0();
        func_0082B590();
        func_0082B570();
        func_0082B560();
        func_0082B580();
        func_00832610();
        func_008247A0(0);
        D_008A64A0[0] = -1;
        func_00824B90(0);
        func_00824B80(0);
        switch (D_008A5F84[0]) {
        case 1:
        case 2:
        case 3:
        case 7:
            setLobbyStage(1, 3);
            break;
        case 4:
        case 5:
        case 6:
            setLobbyStage(1, 1);
            break;
        default:
            setLobbyStage(1, 1);
            break;
        }
        break;
    case 1:
        advanceLobbyStage(2);
        if (D_008A5F70[2] > 100)
            setLobbyStage(1, 2);
        break;
    case 2:
        switch (func_00956860()) {
        case 0:
            break;
        case 4:
            setLobbyStage(1, 3);
            break;
        case 2:
        case 1:
        case 3:
        default:
            setLobbyStage(1, -1);
            break;
        }
        break;
    case 3:
        setLobbyStage(0, 21);
        break;
    default:
        if (func_008214E0() == 1) {
            func_00824B90(0);
            func_00824B80(0);
            func_00824BE0(0);
            func_00824BC0(0);
            setLobbyStage(0, 40);
            func_0099C570();
            func_00817930();
            func_0082BE40(8);
        }
        break;
    }
    return 1;
}
