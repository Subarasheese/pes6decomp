/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_canvas.h"

extern void func_00259C10(EditPixel *min, EditPixel *max);
extern void *func_001C4730(void *dst, const void *src, u32 bytes);

EditPixelBounds *func_00BB2560(EditCanvas *canvas, EditPixelBounds *bounds)
{
    func_00259C10(&bounds->min, &bounds->max);
    bounds->max.x = canvas->previousPixel.x + (bounds->max.x - bounds->min.x);
    bounds->max.y = canvas->previousPixel.y + (bounds->max.y - bounds->min.y);
    func_001C4730(&bounds->min, &canvas->previousPixel, sizeof(EditPixel));

    bounds->min.x += canvas->drag.x;
    bounds->min.y += canvas->drag.y;
    bounds->max.x += canvas->drag.x;
    bounds->max.y += canvas->drag.y;
    return bounds;
}
