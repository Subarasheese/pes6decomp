/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"
extern const FormationTextureRect D_008ECB20[8];

void func_008BB2A0(FormationTextureRect *out, s32 direction, s32 mode) {
    *out = D_008ECB20[(direction + (u8)mode * 4) % 8];
}
