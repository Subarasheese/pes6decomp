/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/cipher_blocks.h"

extern s32 func_00BE6610(void *context), func_00BE6648(void *random);

s32 func_00BF3020(TransformWrapper *context, u8 *output, u32 *written, u32 capacity,
                  const u8 *input, u32 size, void *random, void *options) {
    s32 status = func_00BE6610(context);
    if (status == 0) {
        status = func_00BE6648(random);
        if (status)
            return status;
        return func_00BE4848(context, output, written, capacity, input, size, random, options);
    }
    return status;
}
