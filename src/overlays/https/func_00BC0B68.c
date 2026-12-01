/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/platform_time.h"

HttpsTime *func_00BC0B68(HttpsTime *out, const HttpsTime *from, s64 seconds, s32 nanoseconds) {
    HttpsPlatformTime value;

    func_001C48E8(&value, 0, sizeof(value));
    if (out) {
        if (from)
            value.time = *from;
        if (func_00BDC838(&value, &value, nanoseconds, seconds) == 0) {
            *out = value.time;
            return out;
        }
    }
    return 0;
}
