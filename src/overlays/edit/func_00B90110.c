/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct { s16 x, y, width, height; } EditRect;
extern void func_001EE630(void *handle, const EditRect *rect);

void func_00B90110(void *handle, s16 x, s16 y, s16 width, s16 height)
{
    EditRect rect;

    if (handle) {
        rect.x = x;
        rect.y = y;
        rect.width = width;
        rect.height = height;
        func_001EE630(handle, &rect);
    }
}
