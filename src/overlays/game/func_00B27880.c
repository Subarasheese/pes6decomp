/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

void func_00188910(f32 *v);
u8 func_00AFBAB0(u8 id);
s32 func_00B29CB0(void);

f32 func_00B27880(Pes6MatchPlayer *self) {
    f32 v[8];
    f32 base;

    if (func_00B29CB0() != 0) {
        base = 1280.0f;
    } else {
        func_00188910(v);
        if (self->side != 0) {
            base = v[3];
        } else {
            base = v[0];
        }
    }
    return base + (f32)(-self->goalDirection * (self->id - func_00AFBAB0(self->id)) * 200);
}
