/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

typedef struct {
    u32 tag;
    u8 reserved04[8];
    const void *key;
    u32 reserved10;
} HttpsAsnDescriptor;

extern void func_00BE7780(u32 *count, const HttpsAsnDescriptor *entries);

void func_00BE7658(const HttpsAsnDescriptor *entries, const void *key, const HttpsAsnDescriptor **out)
{
    u32 count, i;

    func_00BE7780(&count, entries);
    for (i = 0; i < count; ++i) {
        if (entries[i].key == key) {
            *out = &entries[i];
            return;
        }
    }
    *out = 0;
}
