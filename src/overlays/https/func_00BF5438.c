/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/decode_fields.h"

s32 func_00BF5438(void *first, void *second, CryptoBytes *out, const CryptoBytes *input)
{
    DecodeBytesResult result;
    DecodePair fields;
    s32 status;

    func_00BF5C98(&fields, 0, sizeof(fields));
    fields.first = first;
    fields.second = second;
    fields.result = &result;
    status = func_00BE8240(func_00BEADD8(D_00C41EC8, 0, input->bytes, input->length, 0, &fields));
    if (status)
        return status;
    if (result.status)
        return 0x20c;
    out->bytes = result.bytes.bytes;
    out->length = result.bytes.length;
    return 0;
}
