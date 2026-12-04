/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_clip_transition.h"

void func_00BED790(ClipTransitionActor **actor) {
    func_00B2ACF0(actor);
    switch ((*actor)->playback->clip) {
    case 0x184:
        if (func_00207D80((*actor)->playback, 24))
            (*actor)->state = 1;
        else
            return;
        break;
    case 0x16D:
        if (func_00207D80((*actor)->playback, 60))
            (*actor)->state = 1;
        else
            return;
        break;
    case 0x12A:
        if (func_00207D80((*actor)->playback, 66))
            (*actor)->state = 1;
        else
            return;
        break;
    case 0x253:
        if ((*actor)->playback->frame > 10.0f && (*actor)->playback->frame < 16.0f)
            (*actor)->state = 1;
        else
            return;
        break;
    case 0x254:
        if ((*actor)->playback->frame > 44.0f && (*actor)->playback->frame < 48.0f)
            (*actor)->state = 1;
        else
            return;
        break;
    case 0x17F:
        if ((*actor)->playback->frame < 14.0f)
            (*actor)->state = 1;
        break;
    }
    (*actor)->state = 1;
}
