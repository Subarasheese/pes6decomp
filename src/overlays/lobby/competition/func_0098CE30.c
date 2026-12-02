/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_competition_group.h"
#include "pes6/netlib_dialog.h"
#include "pes6/netlib_named_event.h"
extern s32 D_008A5F84[], D_008A64A0[], D_008AA120[], D_008AA11C[], D_008AA124[];
extern s32 func_001BE4D0(s32 mode), func_00817930(void);
extern s32 func_0081CA90(void), func_00821570(void), func_008225C0(void), func_00822610(void),
    func_008226A0(void);
extern s32 func_0081CAD0(void);
extern s32 func_008247A0(s32 value), func_00824F90(void), func_0082B550(void), func_0082B560(void);
extern s32 func_0082B570(void), func_0082B580(void), func_0082B590(void), func_0082B5A0(void),
    func_0082B5B0(void), func_0082B5C0(void);
extern void func_0082BE40(s32 channel), func_0098CA20(void), SD_call(u32 sound);
extern s32 func_0082BE50(void), func_0082BF30(void), func_0082C0A0(void), func_00841D30(void);
extern s32 func_00843690(s32 timer), func_008438F0(s32 timer), func_008439C0(s32 timer, s32 interval);
extern u32 func_0095CC10(void);
extern s32 func_009812D0(void), func_0099CFF0(s32 mode), func_0099D030(s64 mode), func_0099D7F0(void);
extern s32 func_00D0F680(s32 value), func_00D0FD20(void), func_00D0FDD0(void);

static inline void startLobbyDisconnectTimer(void)
{
    func_00822610();
    func_008439C0(5, 5000);
}
static inline void dismissLobbyDisconnectNotice(void)
{
    func_008187D0();
    func_00817930();
}
s32 func_0098CE30(void)
{
    s32 finished = 0;
    D_008A5F84[0] = 0;
    switch (D_008A5F70[1]) {
    case 0:
        SD_call(0x8c008005);
        func_0098CA20();
        func_0095CC10();
        func_00832A30();
        func_0082BE40(1);
        func_0082BE40(2);
        func_0082BE40(3);
        func_0082BE40(4);
        func_0082BE40(5);
        func_0082BE40(6);
        func_0082BE40(8);
        func_0082BE50();
        func_0082BF30();
        func_00824F90();
        D_008A64A0[0] = -1;
        func_00D0F680(0);
        func_00D0FBE0(0);
        func_00D0FD20();
        func_00D0FDD0();
        func_008247A0(0);
        func_0099D030(0);
        func_0099CFF0(0);
        func_00817C00();
        func_008187D0();
        func_0099D7F0();
        func_009812D0();
        startLobbyDisconnectTimer();
        advanceLobbyStage(1);
        break;
    case 1:
        if (func_008225C0() == 1) {
            func_00843690(5);
            advanceLobbyStage(1);
        } else if (func_008438F0(5) < 0)
            startLobbyDisconnectTimer();
        break;
    case 2:
        if (func_001BE4D0(0) == 1 && func_00821570() == 1)
            advanceLobbyStage(1);
        break;
    case 3:
        switch (D_008A5F70[2]) {
        case 0:
            if (func_00841D30() == 1)
                setLobbyStage(2, 2);
            else
                setLobbyStage(2, 1);
            break;
        case 1:
            if (func_00819050()) {
                dismissLobbyDisconnectNotice();
                advanceLobbyStage(1);
            }
            break;
        case 2:
            if (func_00819370(0x01fb0063, -1)) {
                dismissLobbyDisconnectNotice();
                advanceLobbyStage(1);
            }
            break;
        }
        break;
    case 4:
        if (func_008214E0() == 1)
            setLobbyStage(1, 32);
        break;
    case 32:
        if (func_008214E0() == 1) {
            setLobbyStage(0, 12);
            func_008187D0();
            func_00843690(3);
            func_00843690(4);
            func_00843690(5);
            if (func_0081CAD0() == 1)
                func_0081CA90();
            func_0082C0A0();
            func_00824F90();
            func_0082BE50();
            func_0082B5C0();
            func_0082B5B0();
            func_0082B5A0();
            func_0082B590();
            func_0082B580();
            func_0082B570();
            func_0082B560();
            func_0082B550();
            D_008AA120[0] = 2;
            D_008AA11C[0] = 0;
            D_008AA124[0] = 0;
            func_008226A0();
            finished = 1;
        }
        break;
    }
    if (finished == 1)
        finishLobbyStage(1);
    return 1;
}
