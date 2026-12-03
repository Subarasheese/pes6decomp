/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

extern const s32 D_009BFF10[][6];
extern u8 func_0022F8D0(void);

s32 func_0095C610(u8 index)
{
    return D_009BFF10[func_0022F8D0()][index];
}
