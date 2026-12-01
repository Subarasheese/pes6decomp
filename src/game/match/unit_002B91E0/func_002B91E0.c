/* compiler: mwcc-3.0.1b151 */
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/match_input_remap.h"

u32 func_002B91E0(s32 slot, u32 input, const MatchOptionPreset *preset)
{
    return remapMatchInputs(input, preset);
}
