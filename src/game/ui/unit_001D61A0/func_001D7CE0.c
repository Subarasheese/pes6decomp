/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

void func_001D7CE0(void *widget, WidgetPosition *position) {
    SpriteInstance *sprite = widget;
    if (!sprite || !position)
        return;
    if (sprite->position.x != position->x || sprite->position.y != position->y ||
        sprite->position.z != position->z) {
        sprite->position = *position;
        sprite->dirtyFlags |= 1;
    }
}
