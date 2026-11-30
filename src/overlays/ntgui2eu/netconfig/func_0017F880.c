/* compiler: ee-gcc-2.9 */
#include "types.h"

typedef struct {
    u8 reserved00[0x98];
    s32 mode;
    u8 reserved9c[0x2888 - 0x9c];
    s32 x, y;
} NtguiPositionWidget;

void func_0017F880(NtguiPositionWidget *widget, s32 x, s32 y)
{
    widget->x = x;
    widget->y = y;
    widget->mode = 2;
}
