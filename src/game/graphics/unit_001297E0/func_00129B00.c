/* compiler: mwcc-3.0.1b151 */
#include "types.h"

s32 func_00129B00(s32 value, s32 minimum, s32 maximum)
{
    return value < minimum ? minimum : value > maximum ? maximum : value;
}
