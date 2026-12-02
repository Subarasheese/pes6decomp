/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved[0xA5];
    u8 opacity;
} PanelOpacity;
void func_001D7840(void *handle, u8 alpha)
{
    PanelOpacity *widget = handle;
    if (widget)
        widget->opacity = alpha;
}
