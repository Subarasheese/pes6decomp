/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_buffer.h"

extern void func_00BEF2C0(HttpsMagnitude *value);
extern void func_00BF5C98(void *dest, s32 value, u32 bytes);
extern void func_00BF5DD0(void *allocation);

void func_00BF5C38(HttpsBlockBuffer *buffer) {
    func_00BEF2C0(&buffer->magnitudes[0]);
    func_00BEF2C0(&buffer->magnitudes[1]);
    if (buffer->data) {
        func_00BF5C98(buffer->data, 0, buffer->capacity);
        func_00BF5DD0(buffer->data);
    }
}
