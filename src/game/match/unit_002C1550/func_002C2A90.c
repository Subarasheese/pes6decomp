/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_pitch.h"

s32 func_002C2A90(const PitchRect *rect, const PitchPoint *a, const PitchPoint *b) {
    s32 overlaps = 0;
    if (rect && a && b && (!(a->x < rect->x) || !(b->x < rect->x)) &&
        (!(a->z < rect->z) || !(b->z < rect->z)) &&
        (a->x <= rect->x + rect->width || b->x <= rect->x + rect->width) &&
        (a->z <= rect->z + rect->depth || b->z <= rect->z + rect->depth))
        overlaps = 1;
    return overlaps;
}
