/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#pragma inline_depth(8)
#include "pes6/lobby_message_list.h"

extern s32 D_008A5F84[], D_008A64A0[];
extern s32 func_00817930(void), func_008214E0(void), func_00821570(void);
extern s32 func_00824BD0(void), func_00824F90(void), func_0082B4C0(s32 channel);
extern s32 func_0099C5C0(s32 mode), func_0099D030(s64 mode);
extern s32 func_0093ED90(s8 mode), func_0093F510(void), func_0093F650(void);
extern s32 func_00940060(void), func_009812D0(void), func_0093FBE0(void);
extern s32 func_008247A0(s32 value), func_0082BE50(void), func_0082B560(void), func_0082B570(void),
    func_0082B580(void), func_0082B590(void), func_0082B5A0(void), func_0082B5B0(void),
    func_0082B5C0(void), func_00832610(void), func_00958900(void);

s32 func_00998490(void)
{
    s32 disconnected = func_0082B4C0(8);
    s32 index;
    D_008A5F84[0] = 1;
    switch (D_008A5F70[1]) {
    case 0:
        func_0099C5C0(0);
        func_00817930();
        func_00824BE0(0);
        advanceLobbyStage(1);
        break;
    case 1:
        if (func_0093F650() <= 0)
            setLobbyStage(1, 4);
        else {
            if ((s8)func_0093F510() == 1)
                openLobbyMessageList();
            else
                openLobbyMessageList();
        }
        break;
    case 2:
        if (func_00821570() == 1) {
            advanceLobbyStage(1);
            func_0093ED90(1);
        }
        break;
    case 3:
        if (disconnected == 1) {
            setLobbyStage(1, -1);
            func_008187D0();
        } else {
            index = func_00824BD0();
            if (index >= 0 && index < func_0093F650())
                showLobbyMessage(index);
            else {
                advanceLobbyStage(1);
                func_008187D0();
            }
        }
        break;
    case 4:
        if (func_008214E0() == 1) {
            func_00817930();
            func_0099D030(0);
            func_009812D0();
            func_008187D0();
            func_00940060();
            if (func_00958900() == 1)
                setLobbyStage(0, 18);
            else {
                setLobbyStage(0, 21);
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
                D_008A5F84[0] = 2;
            }
        }
        break;
    default:
        func_00817930();
        func_009812D0();
        func_008187D0();
        func_0099D030(0);
        setLobbyStage(0, 40);
        func_00940060();
        func_0093FBE0();
        break;
    }
    return 0;
}
