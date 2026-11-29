/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/platform_time.h"

s32 func_00BC0D28(const HttpsTime *time, s32 format, void *data, s32 length) {
    HttpsPlatformTime value;
    s32 written;

    if (!time)
        return 0x2721;
    value.time = *time;
    return func_00BDB780(&value, format, data, &written, length);
}
