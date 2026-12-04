/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_allocation.h"
#include "pes6/lobby_room_entry.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_stage.h"

extern void func_00220240(s32 value, s32 index);
extern s32 func_0099D030(s64 value), func_0099CFF0(s32 value), func_00985D80(void);
extern s32 func_00820F10(u8 mode), func_00817930(void), func_008178F0(s64 mode), func_0099C6D0(s32 mode);
extern s32 func_0099D7F0(void), func_009812D0(void), func_00822610(void);
extern s32 func_00D13B90(void), func_0099CFB0(void), func_0099C590(void), func_0082BE90(void);
extern u32 func_008178E0(void);
extern void func_0099BE30(void), func_0099A7C0(void), func_009FB0B0(void), func_00821460(void),
    func_0099ABA0(void);
extern s32 func_0093DB10(void), func_0093D770(void), func_0093D850(void), func_0093D900(void);
extern s32 func_0093D9B0(void), func_0093DA60(void), func_0093DBF0(void);

s32 func_00988EC0(void)
{
    switch (D_008A5F70[1]) {
    case 0:
        func_00822610();
        setLobbyStage(1, 1);
        break;
    case 1:
        func_0099D030(0);
        func_0099CFF0(0);
        func_00985D80();
        func_00820F10(0);
        func_0099C5C0(0);
        func_00817930();
        func_008178F0(0);
        func_0099C6D0(0);
        func_0099D7F0();
        func_008187D0();
        func_009812D0();
        func_00817C00();
        setLobbyStage(1, 2);
        break;
    case 2:
        func_00D13B90();
        func_00220240(0, 0x18);
        func_0099C7C0(D_008AB76C[0]);
        D_008AB76C[0] = 0;
        func_0099CFB0();
        func_008178F0(0);
        func_00817930();
        func_008178E0();
        func_0099BE30();
        func_0099A7C0();
        func_0099C590();
        func_0099C5C0(0);
        func_0093DB10();
        func_0093D770();
        func_0093D850();
        func_0093D900();
        func_0093D9B0();
        func_0093DA60();
        func_0093DBF0();
        func_009FB0B0();
        func_0082BE90();
        func_00821460();
        func_0099ABA0();
        return 1;
    default:
        finishLobbyStage(1);
        break;
    }
    return 0;
}
