#include "pes6/lobby_stage.h"

extern s32 func_00987400(void), func_0099BA90(void), func_0099BC80(s32 resource);
extern u32 func_0099BA80(void);
extern void func_0099B860(u32 resource);

s32 LOBBY_RESOURCE_RELEASE(s32 depth)
{
    switch (D_008A5F70[depth]) {
    case 0:
        func_00987400();
        func_0099B860(0x161);
        func_0099B860(0x15f);
        func_0099B860(0x15d);
#if LOBBY_RELEASE_RESOURCE_15E
        func_0099B860(0x15e);
        func_0099BC80(0x103af);
#endif
        advanceLobbyStage(depth);
        break;
    case 1:
        if (func_0099BA90() == 1)
            advanceLobbyStage(depth);
        break;
    case 2:
        if (func_0099BA80() == 1)
            advanceLobbyStage(depth);
        break;
    case 3:
        finishLobbyStage(depth);
        return 1;
    default:
        finishLobbyStage(depth);
        return 1;
    }
    return 0;
}
