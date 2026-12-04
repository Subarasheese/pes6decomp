/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_session_reset.h"

extern s32 func_0099BB30(void), func_0099BB10(void), func_0099AEF0(void), func_00985EC0(void),
    func_00821580(void), func_00821320(void), func_0099D0A0(void);
extern void func_009FB110(void), func_0099AA00(void);
extern s32 func_0094EF00(void), func_0094EDB0(void), func_0094E650(void), func_0094E4E0(void);
extern s32 func_00822280(void), func_0094DE00(void);
extern s32 func_00822640(s32 code);
extern s32 func_0081CC60(s32 mode), func_0081CC20(s32 mode);

s32 func_00987B90(s32 depth)
{
    switch (D_008A5F70[depth]) {
    case 0:
        if (func_0099BB30() == 1) {
            advanceLobbyStage(depth);
        }
        break;
    case 1:
        if (func_0099BB10() == 1) {
            advanceLobbyStage(depth);
        }
        break;
    case 2:
        if (func_008225C0() == 1) {
            func_00822640(0x9A08840E);
            resetLobbyResponseLists();
            func_009FB110();
            func_0094EF00();
            func_0094EDB0();
            func_0094E650();
            func_0094E4E0();
            func_00822280();
            func_0094DE00();
            func_0099AA00();
            func_00821320();
            func_00821580();
            func_00985EC0();
            func_0099AEF0();
            func_0099D0A0();
            func_0081CC60(0);
            func_0081CC20(0);
            finishLobbyStage(depth);
            return 1;
        } else {
            return 0;
        }
    default:
        finishLobbyStage(depth);
        return 1;
    }
    return 0;
}
