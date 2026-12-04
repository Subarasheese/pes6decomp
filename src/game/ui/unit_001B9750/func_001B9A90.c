/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_paired_widget.h"

void func_001B9A90(UiPairedWidget *pair, f32 x, f32 y)
{
    WindowBounds bounds = pair->bounds;
    bounds.x = x;
    bounds.y = y;
    pair->bounds.x = x;
    pair->bounds.y = y;
    applyPairedWidgetBounds(pair, &bounds);
}
