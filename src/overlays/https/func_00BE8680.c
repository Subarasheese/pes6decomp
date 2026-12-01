/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/decode_context.h"

extern const u8 D_00C40D08[];

void func_00BE8680(DecodeInput *input, DecodeBuffer *buffer)
{
    input->buffer = buffer;
    buffer->data = 0;
    buffer->size = 0;
    input->methods = D_00C40D08;
}
