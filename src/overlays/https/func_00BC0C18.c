/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/platform_time.h"

s32 func_00BC0C18(const HttpsTime *first, const HttpsTime *second) {
    HttpsPlatformTime a, b;
    s32 comparison;

    func_001C48E8(&a, 0, sizeof(a));
    func_001C48E8(&b, 0, sizeof(b));
    if (first)
        a.time = *first;
    if (second)
        b.time = *second;
    func_00BDB6B8(&a, &b, &comparison);
    return comparison;
}
