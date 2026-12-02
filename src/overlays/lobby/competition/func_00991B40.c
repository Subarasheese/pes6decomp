/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"

extern s32 D_008A6110[];
extern s32 Pes6File_AllChannelsIdle(void), func_001BE4D0(s32 mode);
extern s32 func_0081CA90(void), func_0081CAD0(void), func_00820F10(u8 mode), func_008210C0(s32 mode);
extern s32 func_008240B0(void), func_008241E0(void), func_00824220(s8 enabled), func_0082B810(void);
extern void func_0082B990(s32 channel);
extern s32 func_00835730(void), func_00835A40(void), func_008375D0(void);
extern s8 func_0083C560(void);
extern s32 func_00841D90(void), func_00841DB0(void), func_00841DD0(void);
extern u32 func_00842330(void);
extern s32 func_00842970(s8 mode), func_00843690(s32 timer), func_009310E0(void),
    func_009317C0(s32 channel, s32 mode);
extern s32 func_0094C4A0(void), func_0094C4E0(s32 mode), func_00981280(void), func_0099C590(void);
extern s32 func_00987B90(s32 depth), func_00987E10(void), func_00987E60(s32 depth);
extern s32 func_00D0F680(s32 mode), func_00D0FBE0(s32 mode), func_00D0FD20(void),
    func_00D0FD80(s32 mode);

static inline void closeLobbyServerTimers(void)
{
    func_00841D90();
    func_00843690(3);
    func_00843690(4);
    func_00843690(5);
    if (func_0081CAD0() == 1)
        func_0081CA90();
}

s32 func_00991B40(void)
{
    s32 response;
    func_0082B810();
    func_00841DB0();
    switch (D_008A5F70[1]) {
    case 0:
        switch (D_008A5F70[2]) {
        case 0:
            if (func_00987E60(3) == 1) {
                func_00D0FD80(5);
                func_00D0FD80(6);
                func_00D0FD80(7);
                func_00D0FD80(8);
                advanceLobbyStage(2);
            }
            break;
        case 1:
            if (Pes6File_AllChannelsIdle())
                advanceLobbyStage(2);
            break;
        case 2:
            if (func_00987E10() == 1) {
                advanceLobbyStage(1);
                func_00D0F680(0);
                func_00D0FBE0(0);
                func_00D0FD20();
            }
            break;
        default:
            finishLobbyStage(2);
            break;
        }
        break;
    case 1:
        if (Pes6File_AllChannelsIdle())
            advanceLobbyStage(1);
        break;
    case 2:
        if (func_00987B90(2) == 1) {
            func_00841DD0();
            func_0099C590();
            func_00820F10(1);
            func_008210C0(7);
            func_00981280();
            if (!func_008375D0() && !func_00835730())
                func_009310E0();
            setLobbyStage(1, 40);
        }
        break;
    case 40:
        if (func_008375D0() == 1)
            response = func_009317C0(3, 0);
        else
            response = func_009317C0(3, 1);
        if (response) {
            if (response > 0)
                setLobbyStage(1, 100);
            else
                setLobbyStage(1, -1);
        }
        break;
    case 100:
        if ((s8)func_008241E0() == 1) {
            if (func_00835A40() == 1)
                setLobbyStage(1, -100);
            else {
                func_0083C560();
                setLobbyStage(1, 30);
            }
        } else {
            switch (func_0094C4E0(0)) {
            case 0:
                break;
            case 4:
                setLobbyStage(1, 30);
                break;
            case 1:
            case 2:
            case 3:
            default:
                setLobbyStage(1, -1);
                break;
            }
        }
        break;
    case -100:
        func_0082B990(3);
        setLobbyStage(1, -1);
        break;
    case 30:
        closeLobbyServerTimers();
        func_008240B0();
        func_00842330();
        func_00842970(1);
        finishLobbyStage(1);
        D_008A6110[0] = 0;
        func_0094C4A0();
        func_00824220(0);
        setLobbyStage(0, 27);
        break;
    default:
        if (func_001BE4D0(0) == 1) {
            closeLobbyServerTimers();
            func_0094C4A0();
            func_00824220(0);
            setLobbyStage(0, 40);
        }
        break;
    }
    return 1;
}
