/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_channel_requests.h"

typedef struct {
    u8 closing, count;
} LobbyMatchSetup;

extern LobbyMatchSetup *D_00A7DEC0;
extern s32 func_009D9FC0(void), SD_call(s32 sound);

s32 func_009DDA50(void)
{
    if (!D_00A7DEC0)
        return 2;
    if (D_00A7DEC0->closing)
        return 2;
    if (func_009D9FC0() && func_0081EC20(0x4000)) {
        SD_call(0x84028400);
        return 1;
    }
    return 0;
}
