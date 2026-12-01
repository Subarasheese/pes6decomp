/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_fields.h"

s32 func_00BF5590(void *input, void *first, void *second, const CryptoBytes *value)
{
    DecodeBytesResult result;
    DecodePair fields;

    func_00BF5C98(&fields, 0, sizeof(fields));
    fields.first = first;
    fields.second = second;
    result.bytes.bytes = value->bytes;
    result.bytes.length = value->length;
    result.status = 0;
    fields.result = &result;
    return func_00BE8240(func_00BE84E8(D_00C41EC8, 0, &fields, input));
}
