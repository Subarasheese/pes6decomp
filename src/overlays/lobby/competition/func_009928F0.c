/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_channel_requests.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A5F84[], D_008A6494[], D_008A64A0[];
extern s32 func_00829D40(s32 channel);
extern s32 func_00824B80(s32 value), func_00824B90(s32 value), func_00824BA0(s32 value),
    func_00824BB0(s32 value), func_00824BC0(s32 value), func_00824BE0(s32 value);
extern s32 func_008291B0(void), func_0082B030(void), func_0082B3D0(u32 channel);
extern s32 func_0082B590(void), func_0082B810(void), func_00841D20(void);
extern s32 func_00930C70(void), func_00935EF0(s32 mode), func_0093CCD0(void);
extern s32 func_00940860(void), func_009408A0(s32 group), func_00947AB0(void), func_00948F10(void);
extern s32 func_009530F0(s32 channel), func_009533A0(s32 channel);
extern s32 func_009538C0(s32 index);
extern s32 func_00957080(void), func_009570B0(s32 channel, u8 mode), func_0099D030(s64 mode);
extern void func_0082BE40(s32 channel), SD_call(u32 sound);

s32 func_009928F0(void)
{
    s32 disconnected = func_0082B810();
    switch (D_008A5F70[1]) {
    case 0:
        func_0099D030(1);
        D_008A5F84[0] = 4;
        func_0082B030();
        if (func_009538C0(D_008A6494[0]) == 1) {
            setLobbyStage(1, 1);
        } else {
            setLobbyStage(1, 2);
            SD_call(0x8c008005);
        }
        break;
    case 2:
        if (disconnected == 1) {
            setLobbyStage(1, 11);
        } else if (func_00819280(0x01FF001C, -1) == 2) {
            setLobbyStage(1, 5);
            func_00935EF0(0);
            func_0099D030(0);
            finishLobbyStage(1);
            setLobbyStage(0, 22);
            func_00957080();
            clearLobbyChannelRequests();
            func_0082BE40(3);
            func_0082B3D0(3);
        }
        break;
    case 1:
        switch (func_009570B0(3, (u8)D_008A6494[0])) {
        case 4:
            setLobbyStage(1, 4);
            break;
        case 0:
            func_0081EC20(0x1000);
            break;
        case 1:
            setLobbyStage(1, 3);
            func_00935EF0(0);
            break;
        case 2:
            setLobbyStage(1, 11);
            func_00935EF0(0);
            break;
        default:
            func_00957080();
            setLobbyStage(1, 11);
            func_00935EF0(0);
            break;
        }
        break;
    case 3:
        if (disconnected == 1) {
            setLobbyStage(1, 11);
        } else if (func_00819280(0x01FF0006, -1) == 2) {
            func_0099D030(0);
            finishLobbyStage(1);
            setLobbyStage(0, 22);
            func_00957080();
            func_00841D20();
            func_0082B590();
        }
        break;
    case 4:
        updateLobbyChannelRequest(func_009533A0(3), 5, 9, func_00953370, 1);
        break;
    case 5:
        updateLobbyChannelRequest(func_009530F0(3), 6, 9, func_009530C0, 1);
        break;
    case 6:
        updateLobbyChannelRequest(func_00829D40(3), 7, 9, func_00829D20, 1);
        break;
    case 7:
        switch (func_0093CCD0()) {
        case 1:
            setLobbyStage(1, 8);
            break;
        case 0:
            break;
        case -1:
            setLobbyStage(1, 9);
            break;
        case -2:
            setLobbyStage(1, 9);
            break;
        default:
            setLobbyStage(1, 11);
            break;
        }
        break;
    case 8:
        updateLobbyChannelRequest(func_009408A0(func_00930C70()), 10, 9, func_00940860, 0);
        break;
    case 9:
        if (func_00819280(0x01FF0006, -1) == 2) {
            func_00935EF0(0);
            func_0099D030(0);
            finishLobbyStage(1);
            setLobbyStage(0, 22);
            func_008187D0();
            func_00957080();
            clearLobbyChannelRequests();
            func_008291B0();
            func_00940860();
            func_00948F10();
            func_00947AB0();
            func_0082BE40(3);
            func_0082B3D0(3);
        }
        break;
    case 10:
        func_0099D030(0);
        setLobbyStage(0, 24);
        func_00824BE0(0);
        func_00824BC0(0);
        func_00824B90(0);
        func_00824B80(0);
        func_00824BB0(0);
        func_00824BA0(0);
        D_008A64A0[0] = D_008A6494[0];
        func_00957080();
        clearLobbyChannelRequests();
        func_00940860();
        func_008291B0();
        func_00948F10();
        func_00947AB0();
        break;
    case 11:
        func_00935EF0(0);
        func_0099D030(0);
        func_008187D0();
        finishLobbyStage(1);
        func_00957080();
        clearLobbyChannelRequests();
        func_008291B0();
        func_00940860();
        func_00948F10();
        func_00947AB0();
        setLobbyStage(0, 40);
        func_0082BE40(3);
        break;
    default:
        func_00935EF0(0);
        func_0099D030(0);
        func_008187D0();
        finishLobbyStage(1);
        func_00957080();
        clearLobbyChannelRequests();
        func_00940860();
        func_008291B0();
        func_00948F10();
        func_00947AB0();
        setLobbyStage(0, 40);
        func_0082BE40(3);
        break;
    }
    return 1;
}
