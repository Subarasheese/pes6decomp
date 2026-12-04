/* compiler: ee-gcc-2.9-as210-G0 */
#include "pes6/https/certificate_entry.h"

extern s32 strcmp(const char *left, const char *right);

s32 func_00C0DC58(const char *expected, X509 *certificate) {
    const u8 *oid;
    s64 oidLength;
    s32 valueType;
    const u8 *value;
    s64 valueLength;
    s32 i, count, status = 0;
    X509_NAME *name = func_00BDCB90(certificate);
    count = func_00BAC5E8(name);
    for (i = 0; i < count; ++i) {
        X509_NAME_ENTRY *entry = func_00BAC630(name, i);
        if (func_00BAC678(entry, 0, &oid, &oidLength, &valueType, &value, &valueLength)) {
            const char *attribute = func_00BACFD0(oid, oidLength, 0);
            if (!attribute)
                attribute = "<UNKNOWN>";
            if (!strcmp(attribute, "commonName"))
                break;
        }
    }
    if (i == count)
        status = -1;
    else if (strcmp((const char *)value, expected))
        status = -1;
    return status;
}
