/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/kit.h"
extern Pes6KitDefinition *func_002F82D0(s32 group, s32 team, s32 variant, s32 original);
static inline s32 hasOption(Pes6KitDefinition *kit) {
    if (!kit)
        return 0;
    if (kit->option3B == 1)
        return 1;
    return 0;
}

s32 func_002F8140(s32 team) {
    s32 variant;
    for (variant = 0; variant < 4; variant++) {
        if (hasOption(func_002F82D0(0, team, variant, 0)) == 1)
            return 1;
    }
    return 0;
}
