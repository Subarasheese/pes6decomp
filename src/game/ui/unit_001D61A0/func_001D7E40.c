/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

extern void func_001D81D0(SpriteInstance *);
extern void func_001D7FA0(SpriteInstance *);

static inline void setMode(SpriteInstance *sprite, u8 mode) {
    if (sprite)
        sprite->mode = mode;
}
static inline void setOption(SpriteInstance *sprite, u8 value) {
    if (sprite)
        sprite->option = value;
}
void func_001D7E40(SpriteInstance *sprite, s32 group) {
    if (sprite) {
        SpriteSequence *entry = func_001D5000(sprite->resource, group);
        if (entry) {
            s16 index;
            SpriteSequenceFrame *sequence;
            sprite->sequenceId = group;
            sprite->sequence = entry;
            index = sprite->frameIndex;
            sequence = func_001D4F70(sprite->resource, sprite->sequenceId, index);
            if (sequence) {
                sprite->frameIndex = index;
                sprite->sequenceFrame = sequence;
                sprite->frame = sprite->resource->frames->items[sequence->frameIndex];
                sprite->frameTicks = 0;
                func_001D81D0(sprite);
                func_001D7FA0(sprite);
                sprite->dirtyFlags = 0xff;
            }
            setMode(sprite, 0);
            setOption(sprite, 0);
            sprite->dirtyFlags = 0xff;
        }
    }
}
