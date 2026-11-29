/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"
#include "pes6/https/time_callbacks.h"

s32 func_00BDDF98(ASN1_STRING *value) {
    s32 comparison;
    HttpsTime *now = func_00BC1228();
    HttpsTime *parsed = func_00BC1228();

    func_00BC0358(now);
    if (value->type == 0x17)
        func_00BC13F0(value->data, value->length, 1, parsed);
    comparison = func_00BC1398(parsed, now);
    func_00BC1288(parsed);
    func_00BC1288(now);
    return comparison;
}
