/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

s32 func_00BBDF90(KeyObject *key, void *options)
{
    return key->methods->start(key, 5, 0, options);
}
