/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    s32 value;
    s32 (*get)(void);
    s8 kind;
} SrcEntry;

typedef struct {
    s32 id;
    s32 value;
    s8 kind;
} OutEntry;

typedef struct {
    u8 pad0[0x28];
    SrcEntry *entries;
    s32 count;
} EntryList;

extern void *Pes6Heap_Alloc(s32 kind, s32 size);

static inline s32 entryValue(SrcEntry *e) {
    if (e->get == NULL) {
        return e->value;
    }
    return e->get();
}

OutEntry *func_00C85ED0(EntryList *list, s32 *outCount, s32 (*filter)(SrcEntry *)) {
    s32 found = 0;
    s32 n = list->count;
    OutEntry *out = Pes6Heap_Alloc(1, n * sizeof(OutEntry));
    s32 i;

    if (out != NULL) {
        for (i = 0; i < n; i++) {
            SrcEntry *e = &list->entries[i];
            if (filter(e)) {
                s32 v = entryValue(e);
                out[found].id = e->id;
                out[found].value = v;
                out[found].kind = e->kind;
                found++;
            }
        }
    }
    *outCount = found;
    return out;
}
