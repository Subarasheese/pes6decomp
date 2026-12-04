/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

extern s32 func_0081EC20(s32 button);
extern s32 SD_call(s32 sound);

static inline s32 lobbyFormCancel(LobbyTextForm *entry)
{
    s32 result = 2;
    if (entry) {
        if (func_0081EC20(0x1000)) {
            SD_call(0x84008401);
            result = 3;
        }
    }
    return result;
}

s32 func_009BFC80(void)
{
    s32 result = 0;
    LobbyTextForm *entry = D_00A7DD40[0];
    if (!entry)
        return 4;
    switch (entry->state) {
    case 1:
        result = func_009C00B0(entry);
        break;
    case 3:
        result = lobbyFormCancel(entry);
        break;
    case 2:
        func_009BFD40(entry);
        break;
    }
    return result;
}
