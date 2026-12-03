/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_0099D030(s64 enabled);
extern s32 func_0095B040(void);

void func_00966D20(void) {
    LobbyGroupSearch *screen = D_003EAC98;
    switch (func_0095B040()) {
    case 0:
        break;
    case 4:
        func_0099D030(0);
        setGroupSearchStage(3);
        break;
    case 1:
        func_0099D030(0);
        SD_call(0x8c008005);
        setGroupSearchStage(6);
        break;
    case 2:
        func_0099D030(0);
        screen->result = 2;
        setGroupSearchStage(5);
        break;
    }
}
