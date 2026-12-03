/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

typedef struct {
    u32 present;
    s32 number;
} OptionalSigned32;

extern s32 func_00BE93D8(const HttpsAsnValue *value, s32 *out);

s32 func_00BE9750(const HttpsAsnValue *value, OptionalSigned32 *out)
{
    out->present = 1;
    return func_00BE93D8(value, &out->number);
}
