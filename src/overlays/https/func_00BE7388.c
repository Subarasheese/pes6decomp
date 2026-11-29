/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_buffer.h"

extern s32 func_00BF5928(HttpsBlockBuffer *buffer, u8 *output, u32 *written, u32 capacity,
                         const u8 *input, u32 length, void *operation);

s32 func_00BE7388(HttpsBlockBuffer *buffer, u8 *output, u32 *written, u32 capacity,
                  const u8 *input, u32 length, void *operation) {
    return func_00BF5928(buffer, output, written, capacity, input, length, operation);
}
