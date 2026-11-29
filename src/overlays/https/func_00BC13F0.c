/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/https/time_callbacks.h"

s32 func_00BC13F0(const void *data, s32 length, s32 format, HttpsTime *out) {
    if (D_00C3F200)
        return D_00C3F200(data, length, format, out);
    return 0;
}
