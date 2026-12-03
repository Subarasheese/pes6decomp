/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

void *func_001D61A0(SpriteInstance *sprite, s32 type, s32 id) {
    void *result = 0;
    SpriteFrameData *frame;
    s32 i;
    if (sprite) {
        frame = sprite->frame;
        switch (type) {
        case SPRITE_FRAME_PART: {
            if (id < frame->partCount)
                result = frame->parts[id];
            break;
        }
        case SPRITE_FRAME_TEXT: {
            SpriteTextRegion *region = frame->text;
            for (i = 0; i < frame->textCount; ++i, ++region) {
                if (id == region->id) {
                    result = region;
                    break;
                }
            }
            break;
        }
        case SPRITE_FRAME_ANCHOR: {
            SpriteAnchor *anchor = frame->anchors;
            for (i = 0; i < frame->anchorCount; ++i, ++anchor) {
                if (id == anchor->id) {
                    result = anchor;
                    break;
                }
            }
            break;
        }
        }
    }
    return result;
}
