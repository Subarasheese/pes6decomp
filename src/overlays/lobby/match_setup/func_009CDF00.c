/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_screen_widgets.h"

extern void SD_call(u32 sound);

s32 func_009CDF00(s32 unused, LobbyScreenTask *task) {
    task->step = func_009CDF30;
    SD_call(0x84028400);
    return 0;
}
