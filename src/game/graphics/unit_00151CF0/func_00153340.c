/* compiler: mwcc-3.0.1b151 */
#include "pes6/draw_clip.h"

void func_00153340(DrawClip *clip, const ClipRect *rect)
{
    ClipPoint first, last;

    if (clip && rect) {
        first.x = rect->x;
        first.y = rect->y;
        last.x = rect->x + rect->width - 1;
        last.y = rect->y + rect->height - 1;
        func_001533B0(clip, &first, &last);
    }
}
