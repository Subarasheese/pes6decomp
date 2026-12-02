/* compiler: ee-gcc-2.9-as210-G0 */
#include "pes6/https/certificate_entry.h"

extern RcomApiFunction D_00CC93A4[];

s32 func_00BAC678(X509_NAME_ENTRY *entry, s32 *objectType, const u8 **objectData,
                  s64 *objectLength, s32 *valueType, const u8 **valueData, s64 *valueLength) {
    typedef s32 (*ReadEntry)(X509_NAME_ENTRY *, RcomEntryField *, RcomEntryField *);
    ReadEntry readEntry = (ReadEntry)D_00CC93A4[0];
    RcomEntryField object, value;
    s32 status;

    if (!readEntry) {
        RCOM_MISSING_CERTIFICATE_CALLBACK(0x7b);
        return 0;
    }
    status = readEntry(entry, &object, &value);
    if (status == 1) {
        if (objectType)
            *objectType = object.type;
        if (objectData)
            *objectData = object.data;
        if (objectLength)
            *objectLength = object.length;
        if (valueType)
            *valueType = value.type;
        if (valueData)
            *valueData = value.data;
        if (valueLength)
            *valueLength = value.length;
    }
    return status;
}
