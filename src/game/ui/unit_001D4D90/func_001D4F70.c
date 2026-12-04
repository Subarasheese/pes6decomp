/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

SpriteSequenceFrame *func_001D4F70(SpriteResource *resource, s32 id, s16 frame) {
    SpriteSequence *sequence;
    if (!resource)
        return 0;
    sequence = spriteSequence(resource, id);
    if (!sequence)
        return 0;
    if (frame >= 0 && frame < sequence->count)
        return &sequence->frames[frame];
    return 0;
}
