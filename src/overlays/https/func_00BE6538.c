/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/tagged_key.h"
extern s32 func_00BECCE8(HttpsTaggedKey *key, void *method, void *context);

s32 func_00BE6538(HttpsTaggedKey *key, KeyMethodLookup lookup, void *context)
{
    void *method;
    s32 status = func_00BE6610(key);

    if (status)
        return status;
    if (lookup(&method))
        return 0x213;
    return func_00BECCE8(key, method, context);
}
