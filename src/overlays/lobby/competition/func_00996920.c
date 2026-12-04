/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/lobby_redirect.h"

extern s32 func_0082B810(void), func_00987B00(void), func_008240B0(void);
extern s32 func_00824220(s8 enabled), func_00930120(void), func_00824070(void), func_009878E0(s32 depth);
extern u32 func_00987AF0(void);
extern s32 func_00825530(s32 mode);
extern s32 func_00825100(void), func_00857630(void);

extern s32 D_008A5F84[];
extern s32 func_008226E0(void), func_00930080(void), func_00D0BDF0(void);

s32 func_00996920(void)
{
    func_0082B810();
    switch (D_008A5F70[1]) {
    case 0:
        if (func_00987B00() == 1) {
            func_008240B0();
            func_00824220(1);
            D_008A5F84[0] = 5;
            func_00930120();
            func_00930080();
            func_00824070();
            advanceLobbyStage(1);
        }
        break;
    case 1:
        if (func_00987AF0() == 1)
            advanceLobbyStage(1);
        break;
    case 2:
        if (func_009878E0(2) == 1)
            advanceLobbyStage(1);
        break;
    case 3:
        func_008226E0();
        resetLobbyServerConnection();
        func_00D0BDF0();
        setLobbyStage(1, -1);
        break;
    case 4:
        switch (func_00825530(func_008227B0())) {
        case 0:
            break;
        case 4:
            redirectLobbyServer();
            advanceLobbyStage(1);
            break;
        case 1:
        case 3:
        case 2:
        default:
            func_00825100();
            setLobbyStage(1, -1);
            break;
        }
        break;
    case 5:
        if (func_00857630() != 0)
            setLobbyStage(1, -1);
        break;
    default:
        return 1;
    }
    return 0;
}
