/* compiler: mwcc-3.0.1b210 */
#include "pes6/draw_clip.h"

typedef struct {
    u32 reserved00;
    DrawClip *clip;
    ClipRect bounds;
    CameraOffset offset;
    u8 reserved18[8];
    u32 flags;
} SelectionView;

void func_008CC7C0(SelectionView *view)
{
    if (view->flags & 1) {
        DrawClip *clip = view->clip;
        func_00153340(clip, &view->bounds);
        clip->apply(clip);
    }
    if ((view->flags >> 1) & 1)
        func_0017B010(&view->offset);
}
