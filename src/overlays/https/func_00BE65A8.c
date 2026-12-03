/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/tagged_key.h"
extern s32 func_00BECDB8(HttpsTaggedKey *key, void *context, void *method);

s32 func_00BE65A8(void *context, HttpsTaggedKey *key, KeyMethodLookup lookup)
{
    void *method;
    s32 status = func_00BE6610(key);

    if (status)
        return status;
    if (lookup(&method))
        return 0x213;
    return func_00BECDB8(key, context, method);
}
