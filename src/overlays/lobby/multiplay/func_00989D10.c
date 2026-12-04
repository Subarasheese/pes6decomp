/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_group_exit.h"

extern void func_00978580(void);
extern void func_009782F0(void);
extern void func_00978310(void);
extern s32 func_00978350(void);

void func_00989D10(void)
{
    s32 disconnected = func_00832280();
    s32 unavailable = func_0082B6B0();
    switch (D_008A5F70[2]) {
    case 0:
        func_00978580();
        setLobbyStage(2, 1);
        break;
    case 1:
        if (disconnected || unavailable) {
            if (func_008214E0())
                func_009782F0();
            else
                return;
        }
        switch (func_00978350()) {
        case 0:
            break;
        case 1:
            func_00978310();
            finishLobbyGroup(disconnected, unavailable);
            break;
        case 2:
            func_00978310();
            setLobbyStage(1, 12);
            break;
        }
        break;
    }
}
