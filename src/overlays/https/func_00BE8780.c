/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/asn_integer.h"

typedef struct {
    HttpsAsnBytes content;
    u32 unusedBits;
} HttpsAsnBits;

s32 func_00BE8780(const HttpsAsnValue *value, HttpsAsnBits *out)
{
    if (value->content.data[0] >= 8)
        return 0x801;
    if (value->content.data[0] != 0 && value->content.size < 2)
        return 0x801;
    if (value->content.size == 1) {
        out->content.data = 0;
        out->content.size = 0;
        out->unusedBits = 0;
    } else {
        out->content.data = value->content.data + 1;
        out->content.size = value->content.size - 1;
        out->unusedBits = value->content.data[0];
    }
    return 0;
}
