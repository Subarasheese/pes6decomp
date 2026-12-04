#include "pes6/lobby_stage.h"
#include "pes6/match_setup_resources.h"

extern s32 func_0099BAD0(void), func_0099BA40(void), func_0099BB70(void), func_0099BA00(void);
extern u32 func_0099BAC0(void), func_0099BA30(void), func_0099BB60(void), func_0099B9F0(void);
extern void func_002CB600(s32 zone);
extern void func_0099B890(u32 resource), func_0099B900(u32 resource), func_0099B990(u32 resource);

s32 LOBBY_RESOURCE_SEQUENCE(s32 depth)
{
    s16 *stage = &D_008A5F70[depth];
    switch (*stage) {
    case 0:
        if (func_0099BAD0() == 1)
            advanceLobbyStage(depth);
        break;
    case 1:
        if (func_0099BAC0() == 1)
            advanceLobbyStage(depth);
        break;
    case 2:
        if (func_0099BA40() == 1)
            advanceLobbyStage(depth);
        break;
    case 3:
        if (func_0099BA30() == 1)
            advanceLobbyStage(depth);
        break;
    case 4:
        if (func_0099BB70() == 1)
            advanceLobbyStage(depth);
        break;
    case 5:
        if (func_0099BB60() == 1)
            advanceLobbyStage(depth);
        break;
    case 6:
        func_002CB600(5);
        func_002CB600(12);
        func_002CB600(19);
        func_002CB600(22);
#if LOBBY_LOAD_RESOURCE_15E
        func_002CB600(18);
#endif
        func_0099B890(0x161);
        advanceLobbyStage(depth);
        break;
    case 7:
        if (Pes6File_AllChannelsIdle()) {
            func_002CB600(5);
            func_002CB600(18);
            advanceLobbyStage(depth);
        }
        break;
    case 8:
#if LOBBY_LOAD_RESOURCE_15E
        func_0099B900(0x15e);
#endif
        func_0099B990(0x15d);
        func_0099B990(0x15f);
        advanceLobbyStage(depth);
        break;
    case 9:
        if (Pes6File_AllChannelsIdle()) {
            func_002CB600(5);
            advanceLobbyStage(depth);
        }
        break;
    case 10:
        if (func_0099BA00() == 1)
            advanceLobbyStage(depth);
        break;
    case 11:
        if (func_0099B9F0() == 1)
            advanceLobbyStage(depth);
        break;
    case 12:
        finishLobbyStage(depth);
        return 1;
    default:
        finishLobbyStage(depth);
        return 1;
    }
    return 0;
}
