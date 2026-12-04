#ifndef PES6_UI_TEXTURE_NAMES_H
#define PES6_UI_TEXTURE_NAMES_H

#include "pes6/heap.h"
typedef struct {
    u32 id;
    char *name;
} UiTextureName;
typedef struct UiNameTable {
    struct UiNameTable *previous, *next;
    UiTextureName *entries;
} UiNameTable;
extern s32 D_0052B120[];
extern UiTextureName *D_0052B124[];
extern UiNameTable *D_0052B128[], *volatile D_0052B12C[];
extern s32 func_001C7E10(const char *first, const char *second);
extern UiTextureName *func_001E6770(const char *name);
static inline UiTextureName *findFixedName(const char *name) {
    s32 left = D_0052B120[0];
    UiTextureName *entry;
    if (!left)
        return 0;
    entry = D_0052B124[0];
    for (; left; --left, ++entry)
        if (entry->name && !func_001C7E10(entry->name, name))
            return entry;
    return 0;
}
static inline UiTextureName *findTableName(const char *name) {
    UiNameTable *table = D_0052B128[0];
    if (!table)
        return 0;
    do {
        UiTextureName *entry = table->entries;
        do {
            if (!func_001C7E10(entry->name, name))
                return entry;
            ++entry;
        } while (entry->name);
        table = table->next;
    } while (table);
    return 0;
}

#ifdef UI_TEXTURE_NAME_LOOKUP_FUNCTION
UiTextureName *UI_TEXTURE_NAME_LOOKUP_FUNCTION(const char *name)
#else
static inline UiTextureName *findUiTextureName(const char *name)
#endif
{
    UiTextureName *entry;
    if (!name)
        return 0;
    entry = findFixedName(name);
    if (entry)
        return entry;
    entry = findTableName(name);
    if (entry)
        return entry;
    return 0;
}

#endif
