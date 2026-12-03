/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

s32 func_00BBDEA0(KeyObject *key, u8 *output, u32 *written, u32 capacity,
                  const u8 *input, u32 length, void *options)
{
    return key->methods->process(key, 10, output, written, capacity, input, length, options);
}
