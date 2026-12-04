/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_channel_requests.h"
#include "pes6/netlib_dialog.h"

extern s32 D_008A64A0[];
extern s32 func_00829D40(s32 channel), func_0082B770(void);
extern s32 func_00824F90(void);
extern s32 func_0082B580(void);
extern s32 func_0093F6F0(void);
extern s32 func_009530F0(s32 channel), func_009533A0(s32 channel);
extern s32 func_00955A00(void), func_00955A60(void);
extern s32 func_0099D030(s64 mode);
extern void func_0082BE40(s32 channel);

static inline void closeLobbyChannelSelection(void)
{
    func_0099D030(0);
    func_00955A00();
    clearLobbyChannelRequests();
    func_0082BE40(4);
    func_0082B580();
}

s32 func_00996D60(void)
{
    s32 disconnected = func_0082B770();
    switch (D_008A5F70[1]) {
    case 0:
        D_008A64A0[0] = -1;
        func_0099D030(1);
        func_00824F90();
        setLobbyStage(1, 1);
        break;
    case 1:
        switch (func_0093F6F0()) {
        case 4:
            setLobbyStage(1, 2);
            break;
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        default:
            setLobbyStage(1, 11);
            break;
        }
        break;
    case 2:
        switch (func_00955A60()) {
        case 0:
            break;
        case 4:
            setLobbyStage(1, 5);
            break;
        case 1:
            setLobbyStage(1, 3);
            break;
        case 3:
        case 2:
        default:
            func_00955A00();
            setLobbyStage(1, 11);
            break;
        }
        break;
    case 5:
        if (disconnected == 1) {
            setLobbyStage(1, 11);
        } else {
            updateLobbyChannelRequest(func_009533A0(4), 6, 8, func_00953370, 0);
        }
        break;
    case 6:
        if (disconnected == 1) {
            setLobbyStage(1, 11);
        } else {
            updateLobbyChannelRequest(func_009530F0(4), 7, 8, func_009530C0, 0);
        }
        break;
    case 7:
        if (disconnected == 1) {
            setLobbyStage(1, 11);
        } else {
            updateLobbyChannelRequest(func_00829D40(4), 9, 8, func_00829D20, 0);
        }
        break;
    case 9:
        func_0099D030(0);
        setLobbyStage(0, 34);
        break;
    case 3:
        closeLobbyChannelSelection();
        setLobbyStage(1, 10);
        break;
    case 8:
        closeLobbyChannelSelection();
        setLobbyStage(1, 10);
        break;
    case 10:
        switch (func_00819280(0x01FF0005, -1)) {
        case 0:
            break;
        case 2:
            func_008187D0();
            func_0082B580();
            setLobbyStage(0, 19);
            break;
        case 1:
        default:
            func_008187D0();
            func_0082B580();
            setLobbyStage(0, 19);
            break;
        }
        break;
    case 4:
    case 11:
    default:
        func_00955A00();
        clearLobbyChannelRequests();
        func_0099D030(0);
        func_0082BE40(4);
        func_0082B580();
        setLobbyStage(0, 40);
        break;
    }
    return 1;
}
