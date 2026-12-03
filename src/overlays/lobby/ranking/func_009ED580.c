/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    u8 active : 1, selected : 1, reserved : 6;
} RankingSelectionFlags;

extern RankingSelectionFlags D_00A7E010[];
extern s16 D_00A7E008[], D_00A7E00A[];

s16 func_009ED580(void)
{
    s16 result = -1;
    if (D_00A7E010[0].active && D_00A7E010[0].selected) {
        if (D_00A7E00A[0])
            return -1;
        result = D_00A7E008[0];
        return result;
    }
    return result;
}
