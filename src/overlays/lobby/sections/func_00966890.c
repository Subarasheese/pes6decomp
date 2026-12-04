/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_009A2440(s32 profile, s32 mode, s32 *option, s32 *channel, s32 *field10,
                         s32 *field14);
extern s32 func_0099C760(void);
extern s32 func_0099C730(s32 message);
extern s32 func_009E6E90(s32 option);

void func_00966890(void) {
    LobbyGroupSearch *screen = D_003EAC98;
    switch (func_009A2440(screen->profile, 0, &screen->option, &screen->channel, &screen->field10,
                          &screen->field14)) {
    case 0: {
        break;
    }
    case 1: {
        func_0099C760();
        func_0099C730(0x01fc0005);
        func_009E6E90(screen->option);
        setGroupSearchStage(4);
        break;
    }
    case 2: {
        screen->result = 1;
        setGroupSearchStage(5);
        break;
    }
    case 3: {
        screen->result = 1;
        setGroupSearchStage(5);
        break;
    }
    }
}
