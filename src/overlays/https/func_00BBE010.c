/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

s32 func_00BBE010(KeyObject *key, u8 *output, u32 *written, u32 capacity, void *options)
{
    return key->methods->finish(key, 8, output, written, capacity, options);
}
