#ifndef PES6_HTTPS_KEY_PREPARATION_H
#define PES6_HTTPS_KEY_PREPARATION_H

#include "pes6/https/key_object.h"
#include "pes6/https/property_record.h"

struct HttpsPropertyList;
struct HttpsByteSource;
extern struct HttpsByteSource *func_00BC1088(void);
extern s32 func_00BBFE50(struct HttpsPropertyList *, u32 group, s32 key, u32 type,
                         void *value, u32 auxiliary, u32 flags);
extern s32 func_00BC0090(struct HttpsPropertyList *, u32 group, s32 key, s32 *index,
                         HttpsPropertyRecord **property, u32 flags);
extern const KeyMethods *func_00BBE0A0(void);
extern s32 func_00BBDDD0(KeyObject *, const KeyMethods *, void *, void *, void *);

s32 KEY_OWNER_PREPARE(KeyOwner *owner, struct HttpsPropertyList *properties)
{
    struct {
        s32 index;
        HttpsPropertyRecord *property;
    } lookup;
    s32 status;

    lookup.index = 0;
    if (!properties)
        return 0x2721;
    if (!owner->key)
        return 0x2722;
    status = func_00BBFE50(properties, 1, 2, 0, func_00BC1088(), 0, 0);
    if (status == 0) {
        status = func_00BC0090(properties, 0x10, 0x1001, &lookup.index, &lookup.property, 0);
        if (status == 0) {
            if (!lookup.property)
                return 0x2718;
            if (lookup.property->length == 1)
                return func_00BBDDD0(owner->key, func_00BBE0A0(), properties, 0, 0);
            return 0x271b;
        }
    }
    return status;
}

#endif
