/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/platform_time.h"

HttpsTime *func_00BC0AE8(HttpsTime *out) {
    HttpsPlatformTime now;

    if (out) {
        if (func_00BDCAE8(&now) == 0) {
            *out = now.time;
            return out;
        }
    }
    return 0;
}
