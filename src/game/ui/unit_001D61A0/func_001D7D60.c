/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_groups.h"

typedef struct {
    u8 reserved00[0xa4];
    u8 enabled;
} WidgetVisibility;

void func_001D7D60(void *widget, u8 enabled) {
    WidgetVisibility *visibility = widget;
    if (visibility)
        visibility->enabled = enabled;
}
