/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "types.h"

f32 func_002B1350(f32 value)
{
#ifdef __MWERKS__
    value = __s_abs(value);
#else
    value = __builtin_fabsf(value);
#endif
    return value;
}
