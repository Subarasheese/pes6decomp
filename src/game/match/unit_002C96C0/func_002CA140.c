/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s8 first, second;
} MatchPair;

extern MatchPair D_005E37F0[][8];

void func_002CA140(s32 index, const MatchPair *in)
{
    MatchPair *out = D_005E37F0[index];
    s32 remaining = 8;

    do {
        s8 first = in->first;
        s8 second = in->second;
        ++in;
        out->first = first;
        out->second = second;
        ++out;
    } while (--remaining > 0);
}
