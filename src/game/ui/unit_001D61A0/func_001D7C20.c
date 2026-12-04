/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

extern void func_001D81D0(SpriteInstance *);
extern void func_001D7FA0(SpriteInstance *);
extern void func_001D6270(SpriteInstance *);

static inline void selectFrame(SpriteInstance *sprite, s16 id) {
    SpriteSequenceFrame *frame;
    if (sprite == 0)
        return;
    sprite->frameTicks = 0;
    if (sprite->frameIndex == id)
        return;
    frame = func_001D4F70(sprite->resource, sprite->sequenceId, id);
    if (frame != 0) {
        sprite->frameIndex = id;
        sprite->sequenceFrame = frame;
        sprite->frame = sprite->resource->frames->items[frame->frameIndex];
        sprite->frameTicks = 0;
        func_001D81D0(sprite);
        func_001D7FA0(sprite);
        sprite->dirtyFlags = 0xFF;
    }
    func_001D6270(sprite);
}

void func_001D7C20(SpriteInstance *sprite, s32 mode) {
    if (sprite == 0)
        return;
    sprite->mode = mode;
    if (mode != 2)
        return;
    selectFrame(sprite, sprite->frameIndex);
}
