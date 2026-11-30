/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

s32 func_00BE8E20(const HttpsAsnValue *value, HttpsAsnBytes *out)
{
    *out = value->content;
    if (!out->size || (out->data[0] & 0x80))
        return 0x801;
    while (out->size && !out->data[0]) {
        ++out->data;
        --out->size;
    }
    return 0;
}
