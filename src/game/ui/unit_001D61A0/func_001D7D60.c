/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_visibility.h"

typedef struct {
    u8 reserved[0xa4];
    u8 visible;
} SpriteVisibility;

void func_001D7D60(void *widget, u8 visible)
{
    SpriteVisibility *sprite = widget;
    if (sprite)
        sprite->visible = visible;
}
