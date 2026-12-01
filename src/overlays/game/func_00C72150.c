/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x29];
    u8 enabled : 1;
    u8 reserved2a[0x26];
} GameSideDisplay;

extern GameSideDisplay D_00CCBD30[2];
extern s32 D_003EA820;

void func_00C72150(s32 side, s32 enabled)
{
    D_003EA820 = side;
    D_00CCBD30[side].enabled = enabled;
}
