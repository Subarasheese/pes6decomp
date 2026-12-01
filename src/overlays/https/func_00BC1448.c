/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/https/time_callbacks.h"

s32 func_00BC1448(const HttpsTime *time, s32 format, void *data, s32 length) {
    if (D_00C3F204)
        return D_00C3F204(time, format, data, length);
    return 0;
}
