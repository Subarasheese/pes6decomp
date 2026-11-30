/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

typedef struct { u8 bytes[8]; } DecodeValue;
typedef struct { u8 reserved00[12]; DecodeValue value; } DecodeSource;

s32 func_00BE8728(const DecodeSource *source, DecodeValue *value)
{
    *value = source->value;
    return 0;
}
