/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "types.h"

typedef struct {
    f32 first, second;
} MatchAIPair;

extern f32 D_003B7738[], D_003B773C[];
extern void func_0036FDC0(const MatchAIPair *pair, s32 index);

s32 func_00342170(s32 index)
{
    MatchAIPair pair;

    pair.first = D_003B7738[0];
    pair.second = D_003B773C[0];
    func_0036FDC0(&pair, index);
    return 1;
}
