/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/key_object.h"

s32 func_00BADDC8(KeyOwner *owner, const u8 *input, u32 length, u8 *output, u32 *written)
{
    return func_00BBDF40(owner->key, output, written, 0xffffffffU, input, length, 0);
}
