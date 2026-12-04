/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_pitch.h"

extern FormationTextureRect D_008EBC50[];

void func_008BB260(FormationTextureRect *out, s32 index) {
    *out = D_008EBC50[index];
}
