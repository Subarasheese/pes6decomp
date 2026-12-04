/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_region_widget.h"

void func_0016DDF0(NetRegionWidget *w, s32 *x, s32 *y, s32 *width, s32 *height) {
    *x = w->position.x + w->margins.edges.borderX + (w->margins.edges.left + w->inset);
    *y = w->position.y + w->margins.edges.borderY + (w->margins.edges.top + w->inset);
    *width = w->size.x - w->margins.edges.borderX * 2 - w->margins.edges.left - w->margins.edges.right;
    if (*width < 0)
        *width = 0;
    *height = w->size.y - w->margins.edges.borderY * 2 - w->margins.edges.top - w->margins.edges.bottom;
    if (*height < 0)
        *height = 0;
}
