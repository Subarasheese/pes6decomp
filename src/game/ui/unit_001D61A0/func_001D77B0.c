/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

void func_001D77B0(SpriteInstance *sprite, const WidgetPosition *transform) {
    if (!sprite || !transform)
        return;
    if (sprite->transform.x != transform->x || sprite->transform.y != transform->y) {
        sprite->transform = *transform;
        sprite->dirtyFlags |= 1;
    }
}
