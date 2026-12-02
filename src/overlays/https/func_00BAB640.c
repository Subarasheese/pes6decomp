/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/certificate_entry.h"

typedef struct {
    u8 reserved00[0x0c];
    s32 length;
    const u8 *data;
} RcomAsn1Object;

typedef struct {
    u32 length;
    s32 type;
    const u8 *data;
} RcomAsn1String;

struct X509_name_entry_st {
    u8 reserved00[4];
    RcomAsn1Object *object;
    RcomAsn1String *value;
};

s32 func_00BAB640(X509_NAME_ENTRY *entry, RcomEntryField *object, RcomEntryField *value) {
    s32 found = 0;
    if (object) {
        found = 1;
        object->type = 6;
        object->data = entry->object->data;
        object->length = entry->object->length;
    }
    if (value) {
        found = 1;
        value->type = entry->value->type;
        value->data = entry->value->data;
        value->length = entry->value->length;
    }
    return found;
}
