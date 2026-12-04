/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"

extern s32 D_008A94EC[], D_008A94F0[];

s32 func_00935E80(void)
{
    D_008A94EC[0] = 0;
    D_008A94F0[0] = 0;
    setLobbyStage(0, 0x29);
    return 4;
}
