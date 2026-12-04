/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved[0x77];
    u8 opacity;
} LabelOpacity;
void func_001DEF30(void *handle, u8 alpha)
{
    LabelOpacity *widget = handle;
    if (widget)
        widget->opacity = alpha;
}
