/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_allocation.h"
#include "pes6/lobby_stage.h"
#include "pes6/netlib_named_event.h"

extern const char D_00A02030[]; /* compeLobbyTerminate */
extern void *D_00A7D760[];
extern u32 func_00309440(s32 depth);
extern void func_00309460(s32 depth, u32 stage);
extern void func_00832A30(void), func_0098BDF0(void);
extern s32 func_00935E80(void), func_00983580(void), func_009846D0(void);
extern s32 func_0098A270(void), func_0098AD30(void), func_0098B220(void), func_0098C060(void),
    func_0098C5E0(void);
extern void func_00989B20(void), func_00989D10(void), func_00989F80(void);

static inline s32 endLobbyGroup(void)
{
    s32 finished = 0;
    if (func_00814FC0(D_00A02030) != 0) {
        func_00D0C980();
        func_00832A30();
        if (D_00A7D760[0] != 0) {
            func_0099C7C0(D_00A7D760[0]);
            D_00A7D760[0] = 0;
        }
        finished = 1;
    }
    return finished;
}

static inline s32 leaveLobbyGroup(void)
{
    s32 finished = 0;
    if (func_009846D0() != 0) {
        if (D_00A7D760[0] != 0) {
            func_0099C7C0(D_00A7D760[0]);
            D_00A7D760[0] = 0;
        }
        finished = 1;
    }
    return finished;
}

void func_0098CAF0(s32 depth)
{
    switch (D_008A5F70[1]) {
    case 0:
        func_0098C5E0();
        break;
    case 1:
        func_0098C060();
        break;
    case 2:
        func_0098B220();
        break;
    case 3:
        func_0098AD30();
        break;
    case 4:
        func_0098A270();
        break;
    case 5:
        func_00989F80();
        break;
    case 6:
        func_00989D10();
        break;
    case 7:
        func_00989B20();
        break;
    case 8:
        if (leaveLobbyGroup() == 1) {
            setLobbyStage(1, 9);
            func_00309460(depth, func_00309440(depth) + 1);
        }
        break;
    case 9:
        if (func_00983580() != 0)
            D_00A7D760[0] = func_0099C7F0(24);
        break;
    case 10:
        if (endLobbyGroup())
            setLobbyStage(0, 19);
        break;
    case 11:
        if (endLobbyGroup())
            setLobbyStage(0, 40);
        break;
    case 12:
        if (endLobbyGroup())
            func_00935E80();
        break;
    }
    func_0098BDF0();
}
