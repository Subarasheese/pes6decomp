/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_paired_widget.h"

typedef struct {
    u8 reserved00[0x10];
    u8 content[0x98];
    void *window;
    u8 reservedAC[4];
    UiPairedWidget *clip;
} MenuDepthLayer;

extern void func_002F0110(void *content, f32 depth), func_001F3C80(void *window, f32 depth);
extern WidgetPosition *func_002EF440(void *content, s32 mode, WidgetPosition *out);

void func_002F6240(MenuDepthLayer *layer, f32 depth) {
    WidgetAnchorBounds anchor;

    if (layer) {
        func_002F0110(layer->content, depth);
        func_001F3C80(layer->window, -2.0f + depth);
        if (layer->clip) {
            func_001B9C60(layer->clip);
            func_002EF440(layer->content, 0, &anchor.position);
            layer->clip = func_001B9CA0(&anchor.bounds, -1.0f + depth, -3.0f + depth);
        }
    }
}
