/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_cue_script.h"

void func_002BB870(u8 slot, s8 weight)
{
    D_005E2F70.alternateWeights[slot] = weight;
    D_005E2F70.dirty |= 2;
}
