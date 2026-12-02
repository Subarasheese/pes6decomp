/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/match_setup_resources.h"

extern s32 D_008AB76C[];
extern s32 func_00987670(void), func_00D10910(void), func_0099BDB0(s32 resource);
extern s32 func_0099AF10(void), func_0099ABF0(void);
extern void func_0099BE70(void);
extern s32 func_008178F0(s64 active), func_00817930(void);
extern u32 func_008178E0(void);
extern s32 func_0099BB30(void), func_0099BB10(void), func_00D168A0(void), func_00D108B0(void),
    func_00816CE0(void);
extern void func_0099AA00(void);
extern s32 func_00985EC0(void), func_00821320(void), func_00821580(void), func_0099AEF0(void);
extern s32 func_0099D0A0(void);
extern s32 func_0099C7F0(s32 selected), func_0021FCC0(s32 index);
extern void func_00220240(s32 selected, s32 mode), func_0021FE80(s32 value, s32 index),
    func_0021FEB0(s32 value);
extern s32 func_0021FDC0(void), func_008214E0(void), func_001BE4D0(s32 mode);
extern s32 func_008210C0(s32 mode);
extern s32 func_00820F10(u8 mode);

s32 func_00989110(void)
{
    s32 selected;

    switch (D_008A5F70[1]) {
    case 0:
        if (Pes6File_AllChannelsIdle() != 0) {
            advanceLobbyStage(1);
        }
        break;
    case 1:
        func_00987670();
        func_00D10910();
        func_0099BDB0(0x103AF);
        func_0099AF10();
        func_0099ABF0();
        func_0099BE70();
        func_008178F0(0);
        func_00817930();
        func_008178E0();
        advanceLobbyStage(1);
        break;
    case 2:
        if (Pes6File_AllChannelsIdle() != 0) {
            advanceLobbyStage(1);
        }
        break;
    case 3:
        if (func_0099BB30() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 4:
        if (func_0099BB10() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 5:
        if (func_00D168A0() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 6:
        if (func_00D108B0() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 7:
        if (func_00816CE0() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 8:
        advanceLobbyStage(1);
        break;
    case 9:
        func_0099AA00();
        func_00985EC0();
        func_00821320();
        func_00821580();
        func_0099AEF0();
        func_0099D0A0();
        advanceLobbyStage(1);
        break;
    case 10:
        selected = func_0099C7F0(func_0021FCC0(0x18));
        D_008AB76C[0] = selected;
        func_00220240(selected, 0xB);
        func_0021FE80(D_008AB76C[0], 0x18);
        func_0021FEB0(3);
        advanceLobbyStage(1);
        break;
    case 11:
        if (func_0021FDC0() != 0) {
            advanceLobbyStage(1);
        }
        break;
    case 12:
        func_008210C0(0);
        func_00820F10(1);
        advanceLobbyStage(1);
        break;
    case 13:
        if (func_008214E0() == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 14:
        if (func_001BE4D0(0) == 1) {
            advanceLobbyStage(1);
        }
        break;
    case 15:
        finishLobbyStage(1);
        return 1;
    default:
        finishLobbyStage(1);
        return 1;
    }
    return 0;
}
