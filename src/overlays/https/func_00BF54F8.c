/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/decode_fields.h"

s32 func_00BF54F8(void *first, void *second, void *third, const CryptoBytes *input)
{
    DecodeTriple fields;

    func_00BF5C98(&fields, 0, sizeof(fields));
    fields.type = D_00C42020;
    fields.first = first;
    fields.second = second;
    fields.third = third;
    return func_00BE8240(func_00BEADD8(D_00C41F58, 0, input->bytes, input->length, 0, &fields));
}
