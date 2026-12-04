/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_plan.h"

extern const s8 D_003AC450[][5];
extern void func_002C7F60(FormationInstructions *out, const s8 roles[5], const u8 *choices);

void func_002C7EB0(FormationInstructions *out, const FormationInstructions *source,
                   const u8 *choices) {
    u8 id = choices[0];
    if (id == 23 || id >= 24 || !out)
        return;
    if (!source && id == 22)
        id = 0;
    if (id == 22)
        *out = *source;
    else
        func_002C7F60(out, D_003AC450[id], choices);
}
