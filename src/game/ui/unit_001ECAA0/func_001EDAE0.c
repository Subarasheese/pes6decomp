/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_groups.h"

typedef struct {
    u8 reserved[0x38];
    s8 visible;
} LabelVisibility;

void func_001EDAE0(void *label, s32 enabled)
{
    if (label)
        ((LabelVisibility *)label)->visible = (s8)enabled;
}
