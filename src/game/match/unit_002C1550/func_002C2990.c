/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_event_pitch.h"
extern f32 fabsf(f32 value);

f32 func_002C2990(const PitchPoint *p, const PitchPoint *a, const PitchPoint *b) {
    f32 invalidDistance = 100000.0f, length, dist;
    f32 dz, dx;
    if (p && a && b) {
        dx = b->x - a->x;
        dz = b->z - a->z;
        length = func_001CD9E0(dx * dx + dz * dz);
        if (length != 0.0f) {
            dist = dx * (p->z - a->z) - dz * (p->x - a->x);
            return fabsf(dist / length);
        } else {
            f32 ex = b->x - p->x, ez = b->z - p->z;
            return func_001CD9E0(ex * ex + ez * ez);
        }
    }
    return invalidDistance;
}
