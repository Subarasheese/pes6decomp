#ifndef PES6_HTTPS_CERTIFICATE_ENTRY_H
#define PES6_HTTPS_CERTIFICATE_ENTRY_H

#include "pes6/rcom_certificate.h"

typedef struct {
    s32 type;
    s64 length;
    const u8 *data;
} RcomEntryField;

extern s32 func_00BAB640(X509_NAME_ENTRY *entry, RcomEntryField *object, RcomEntryField *value);
extern s32 func_00BAC5E8(X509_NAME *name);
extern X509_NAME_ENTRY *func_00BAC630(X509_NAME *name, s32 index);
extern X509_NAME *func_00BDCB90(X509 *certificate);
extern const char *func_00BACFD0(const u8 *oid, s64 size, s32 shortName);
extern s32 func_00BAC678(X509_NAME_ENTRY *entry, s32 *objectType, const u8 **objectData,
                         s64 *objectLength, s32 *valueType, const u8 **valueData, s64 *valueLength);

#endif
