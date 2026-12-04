/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_plan.h"

extern void func_0028BD40(u8 *roles, FormationPosition *positions);

void func_0028C300(FormationInstructions *instructions) {
    func_0028BD40(instructions->role, instructions->outfield);
}
