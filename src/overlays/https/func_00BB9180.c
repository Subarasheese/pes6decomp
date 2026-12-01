/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/der_buffer.h"

typedef struct {
    u8 reserved00[0x10];
    void *value;
} DerOutputContext;

extern u64 func_00BA1820(void *value);
extern s32 func_00BA0E28(void *value, void *output, u64 *written, u64 capacity);

s32 func_00BB9180(void *context, void *output, u64 *written, u64 capacity) {
    DerOutputContext *writer = context;
    u64 length = func_00BA1820(writer->value);

    if (written)
        *written = length;
    if (!output)
        return 0;
    return func_00BA0E28(writer->value, output, written, capacity);
}
