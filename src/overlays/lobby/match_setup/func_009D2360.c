/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    u8 reserved00[0xc4];
    void *control;
} LobbyMatchControl;

extern LobbyMatchControl *D_00A7DE00;
extern void func_002DF730(void *control, s32 mode);

s32 func_009D2360(s32 enabled)
{
    s32 mode;
    if (D_00A7DE00 == 0)
        return 0;
    if (!(u8)enabled)
        mode = 2;
    else
        mode = 0;
    func_002DF730(D_00A7DE00->control, mode);
    return 1;
}
