/* compiler: mwcc-3.0.1b210 */
#include "pes6/sprite_resource.h"

void func_001D7BE0(void *widget, WidgetPosition *out) {
    SpriteInstance *sprite = widget;
    if (!sprite)
        return;
    if (!out)
        return;
    *out = sprite->position;
}
