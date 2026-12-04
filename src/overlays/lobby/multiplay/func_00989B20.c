/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_group_exit.h"

extern void func_00969BE0(void);
extern s32 func_00969C00(void);

void func_00989B20(void)
{
    s32 disconnected = func_00832280();
    s32 unavailable = func_0082B6B0();
    if (disconnected || unavailable) {
        if (func_008214E0())
            func_00969BE0();
        else
            return;
    }
    switch (func_00969C00()) {
    case 0:
        break;
    case 3:
    case 1:
        finishLobbyGroup(disconnected, unavailable);
        break;
    case 2:
        setLobbyStage(1, 12);
        break;
    }
}
