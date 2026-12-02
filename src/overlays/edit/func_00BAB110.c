/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/ui_paired_widget.h"
#include "pes6/widget_position.h"

extern void *D_00CE4714, *D_00CE47C4;
extern UiPairedWidget *D_00CE47F0;
extern void func_001ED8B0(void *node, WidgetPosition *out);
extern void func_001EDA50(void *node, const WidgetPosition *position), func_002E4400(void *widget, u8 value);

void func_00BAB110(void)
{
    WidgetPosition position;
    func_001ED8B0(D_00CE4714, &position);
    position.y -= 16.0f;
    func_001EDA50(D_00CE4714, &position);
    func_001B9A90(D_00CE47F0, D_00CE47F0->bounds.x, D_00CE47F0->bounds.y - 16.0f);
    func_002E4400(D_00CE47C4, 0);
}
