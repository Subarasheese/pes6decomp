/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_group_exit.h"

extern void func_0097E300(void);
extern void func_0097DF00(void);
extern void func_0097DF20(void);
extern s32 func_0097DF60(void);

void func_00989F80(void)
{
    s32 disconnected = func_00832280();
    s32 unavailable = func_0082B6B0();
    switch (D_008A5F70[2]) {
    case 0:
        func_0097E300();
        setLobbyStage(2, 1);
        break;
    case 1:
        if (disconnected || unavailable) {
            if (func_008214E0())
                func_0097DF00();
            else
                return;
        }
        switch (func_0097DF60()) {
        case 0:
            break;
        case 1:
        case 2:
            func_0097DF20();
            finishLobbyGroup(disconnected, unavailable);
            break;
        case 3:
            func_0097DF20();
            if (unavailable) {
                setLobbyStage(1, 11);
            } else {
                D_00A7D780[0] = 0;
                D_00A7D790[0] = 0;
                setLobbyStage(1, 2);
            }
            break;
        }
        break;
    }
}
