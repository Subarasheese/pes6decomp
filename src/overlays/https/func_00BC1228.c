/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/time_callbacks.h"

extern char *func_00BC0A38(s32 size);
extern void func_00BC0A88(void *memory);

HttpsTime *func_00BC1228(void) {
    HttpsTime *storage = (HttpsTime *)func_00BC0A38(sizeof(HttpsTime));
    HttpsTime *result = 0;

    if (storage) {
        HttpsTime *time = func_00BC0358(storage);
        result = time;
        if (!time) {
            func_00BC0A88(storage);
            result = time;
        }
    }
    return result;
}
