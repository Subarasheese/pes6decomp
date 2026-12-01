/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    f32 x, y;
    f32 width, height;
} ConnectRect;

extern const f32 D_00AFFA18[2];

void func_00AED8A0(void *screen, ConnectRect *rect)
{
    if (!screen || !rect)
        return;
    rect->x = 0;
    rect->y = 0;
    rect->width = D_00AFFA18[0];
    rect->height = D_00AFFA18[1];
}
