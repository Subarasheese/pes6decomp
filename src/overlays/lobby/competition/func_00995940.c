/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#pragma inline_depth(8)
#include "pes6/lobby_channel_requests.h"
#include "pes6/lobby_server_setup.h"

extern s32 D_008A5F84[];
extern s32 Pes6File_AllChannelsIdle(void), func_001BE4D0(s32 mode);
extern s32 func_00820F10(u8 mode), func_008210C0(s32 mode);
extern s32 func_008240B0(void), func_00824220(s8 enabled), func_00824F90(void), func_0082B810(void),
    func_00835A40(void);
extern void func_0082B990(s32 channel);
extern s32 func_00841D90(void), func_00841DB0(void), func_00841DD0(void);
extern s32 func_009317C0(s32 channel, s32 mode), func_0093CCD0(void), func_00955410(void);
extern s32 func_009533A0(s32 channel), func_009530F0(s32 channel), func_00829D40(s32 channel),
    func_00952E30(s32 channel), func_00952E00(void);
extern s32 func_00951F30(s8 *name), func_00951FE0(s8 *name);
extern s32 func_00981280(void), func_00987B90(s32 depth), func_00987E10(void), func_00987E60(s32 depth);
extern s32 func_0099C590(void), func_0099D030(s64 state);
extern s8 func_0099D020(void);
extern s32 func_00D0BDF0(void);

static inline void showLobbySetupActivity(void)
{
    if (func_0099D020() == 0)
        func_0099D030(1);
}

static inline void pollLobbySetupRequest(s32 response, s32 (*cancel)(void))
{
    switch (response) {
    case 4:
        advanceLobbyStage(2);
        break;
    case 0:
        showLobbySetupActivity();
        break;
    case 1:
        advanceLobbyStage(2);
        break;
    case 2:
        setLobbyStage(1, -1);
        break;
    default:
        func_0099D030(0);
        cancel();
        setLobbyStage(1, -1);
        break;
    }
}

s32 func_00995940(void)
{
    s32 response;
    func_00841DB0();
    func_0082B810();
    switch (D_008A5F70[1]) {
    case 0:
        switch (D_008A5F70[2]) {
        case 0:
            if (func_00987E60(3) == 1) {
                advanceLobbyStage(2);
            }
            break;
        case 1:
            if (Pes6File_AllChannelsIdle() != 0) {
                advanceLobbyStage(2);
            }
            break;
        case 2:
            if (func_00987E10() == 1) {
                advanceLobbyStage(1);
                func_00D0BDF0();
                resetLobbySetupView();
            }
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    case 1:
        if (Pes6File_AllChannelsIdle() != 0) {
            advanceLobbyStage(1);
        }
        break;
    case 2:
        if (func_00987B90(2) == 1) {
            func_00841DD0();
            func_00824220(0);
            func_0099C590();
            func_00820F10(1);
            func_008210C0(8);
            func_00981280();
            advanceLobbyStage(1);
        }
        break;
    case 3:
        response = func_009317C0(3, 0);
        if (response != 0) {
            if (response > 0) {
                setLobbyStage(1, 5);
            } else {
                setLobbyStage(1, -1);
            }
        }
        break;
    case 5:
        if (func_00835A40() == 1) {
            setLobbyStage(1, -100);
        } else {
            setLobbyStage(1, 6);
        }
        break;
    case 6:
        switch (D_008A5F70[2]) {
        case 0:
            pollLobbySetupRequest(func_009533A0(3), func_00953370);
            break;
        case 1:
            pollLobbySetupRequest(func_009530F0(3), func_009530C0);
            break;
        case 2:
            pollLobbySetupRequest(func_00829D40(3), func_00829D20);
            break;
        case 3:
            switch (func_0093CCD0()) {
            case 1:
                advanceLobbyStage(2);
                break;
            case 0:
                showLobbySetupActivity();
                break;
            case -1:
                advanceLobbyStage(2);
                break;
            case -2:
                advanceLobbyStage(2);
                break;
            default:
                func_0099D030(0);
                func_00829D20();
                setLobbyStage(1, -1);
                break;
            }
            break;
        case 4:
            switch (func_00952E30(3)) {
            case 3:
            case 4:
                advanceLobbyStage(2);
                break;
            case 0:
                showLobbySetupActivity();
                break;
            case 1:
                advanceLobbyStage(2);
                break;
            case 2:
                setLobbyStage(1, -1);
                break;
            default:
                func_0099D030(0);
                func_00952E00();
                setLobbyStage(1, -1);
                break;
            }
            break;
        case 5:
            if (func_001BE4D0(0) == 1) {
                func_00841D90();
                func_00824F90();
                func_008240B0();
                resetLobbySetupView();
                func_00955410();
                func_00951FE0(0);
                func_00951F30(0);
                D_008A5F84[0] = 4;
                setLobbyStage(0, 0x18);
                stopLobbySetupTimers();
            }
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    case -100:
        func_0082B990(3);
        setLobbyStage(1, -1);
        break;
    default:
        if (func_001BE4D0(0) == 1) {
            func_00841D90();
            func_008240B0();
            resetLobbySetupView();
            func_00955410();
            stopLobbySetupTimers();
            setLobbyStage(0, 0x28);
        }
        break;
    }
    return 1;
}
