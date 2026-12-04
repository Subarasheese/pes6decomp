/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    void *widgets[7];
    u8 phase;
    u8 reserved1d[0x28 - 0x1d];
    s16 delay;
} LobbyMultiplayerPanel;

extern LobbyMultiplayerPanel *D_00A7D758;
extern s32 func_001D7BA0(void *widget);

void func_009860F0(void)
{
    if (func_001D7BA0(D_00A7D758->widgets[3]) != 2 &&
        func_001D7BA0(D_00A7D758->widgets[1]) != 2 &&
        func_001D7BA0(D_00A7D758->widgets[2]) != 2) {
        if (!D_00A7D758->widgets[6]) {
            D_00A7D758->phase = 11;
        } else {
            D_00A7D758->delay = 60;
            ++D_00A7D758->phase;
        }
    }
}
