/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct { f32 x, y, width, height; } EditBounds;
extern void func_001EF370(void *handle, const EditBounds *area);

void func_00B90220(void *handle, s32 width, s32 height)
{
    EditBounds area;

    area.x = 0.0f;
    area.y = 0.0f;
    area.width = (f32)width;
    area.height = (f32)height;
    func_001EF370(handle, &area);
}
