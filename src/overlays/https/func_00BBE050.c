/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

s32 func_00BBE050(KeyObject *key, void *output, s32 index, void *options)
{
    return key->methods->query(key, 0x101, index, output);
}
