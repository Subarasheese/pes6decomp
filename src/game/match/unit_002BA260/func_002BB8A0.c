/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_cue_script.h"

void func_002BB8A0(u8 slot, s8 weight)
{
    D_005E2F70.weights[slot] = weight;
    D_005E2F70.dirty |= 1;
}
