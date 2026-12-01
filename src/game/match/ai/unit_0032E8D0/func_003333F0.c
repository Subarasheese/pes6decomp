/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    u32 reserved00[2];
    unsigned int reservedBits : 10;
    unsigned int id : 13;
    unsigned int remaining : 9;
} MatchAIEntry;

extern MatchAIEntry *D_003E9F24;

s32 func_003333F0(s32 id)
{
    if (D_003E9F24 == 0)
        return 0x1DDD;
    return D_003E9F24->id == id;
}
