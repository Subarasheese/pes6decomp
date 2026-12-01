/* compiler: mwcc-3.0.1b151 */
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/match_input_remap.h"

u32 func_002B9280(s32 slot, u32 input)
{
    return remapMatchInputs(input, &D_00591970[slot]);
}
