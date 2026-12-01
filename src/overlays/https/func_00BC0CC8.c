/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/platform_time.h"

s32 func_00BC0CC8(const void *data, s32 length, s32 format, HttpsTime *out) {
    HttpsPlatformTime value;
    s32 status;

    if (!out)
        return 0x2721;
    status = func_00BDBF58(&value, format, data, length);
    *out = value.time;
    return status;
}
