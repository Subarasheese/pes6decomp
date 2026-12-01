/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x1c];
    u8 control, reserved1d, firstMode;
    u8 reserved1f[2], firstActive;
    u8 reserved22[2], secondMode, reserved25[2], secondActive;
    u8 reserved28[0x28];
} GameSideDisplay;

extern GameSideDisplay D_00CCBD30[2];
extern s32 D_003EA820;

void func_00C72360(s32 enabled)
{
    s32 side;
    GameSideDisplay *display = D_00CCBD30;

    for (side = 0; side < 2; side++, display++) {
        display->firstMode = enabled;
        display->firstActive = enabled && !(D_00CCBD30[0].control & 1);
        display->secondActive = enabled && !(D_00CCBD30[0].control & 1);
        display->secondMode = enabled;
    }
    D_003EA820 = side - 1;
}
