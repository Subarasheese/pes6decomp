/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    u8 reserved00[12];
    void *widget;
} SelectionItem;

extern void func_001DF510(void *widget, f32 x, f32 y);

void func_008B2E70(SelectionItem *item, f32 x, f32 y)
{
    func_001DF510(item->widget, x, y);
}
