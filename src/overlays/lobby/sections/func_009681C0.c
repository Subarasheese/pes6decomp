/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_0099D030(s64 enabled);
extern s32 func_0095C340(void);

void func_009681C0(void) {
    LobbyGroupSelection *screen = D_003EACA0;
    switch (func_0095C340()) {
    case 0:
        break;
    case 4:
        func_0099D030(0);
        setGroupSelectionStage(4);
        break;
    case 1:
    case 3:
        func_0099D030(0);
        SD_call(0x8c008005);
        setGroupSelectionStage(6);
        break;
    case 2:
        func_0099D030(0);
        screen->result = 3;
        setGroupSelectionStage(5);
        break;
    }
}
