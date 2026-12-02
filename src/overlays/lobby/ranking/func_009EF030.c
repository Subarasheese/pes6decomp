/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/image_layout.h"

extern s32 func_009F9280(s32 index);
extern void *func_0099AF50(void *resource, s32 id, s32 option);
extern s32 func_008207F0(s32 index, ImageVertexColor *color);
extern void func_001D7960(void *widget, s8 mode), func_001D78E0(void *widget, const ImageVertexColor *color);

void *func_009EF030(void *resource, s32 id, s32 index, s32 type)
{
    ImageVertexColor color;
    void *widget = 0;
    if (type == 6) {
        s32 tint = func_009F9280(index);
        widget = func_0099AF50(resource, id, 1);
        func_008207F0(tint, &color);
        func_001D7960(widget, 3);
        func_001D78E0(widget, &color);
    }
    return widget;
}
