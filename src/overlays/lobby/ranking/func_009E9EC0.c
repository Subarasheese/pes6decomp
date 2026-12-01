/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s32 words[4];
} RankingValues;

extern void func_001B8360(void *out);

s32 func_009E9EC0(void)
{
    RankingValues values;

    func_001B8360(&values);
    return values.words[1];
}
