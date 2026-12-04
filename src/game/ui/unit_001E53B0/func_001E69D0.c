/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_names.h"

static inline UiNameTable *lookupNameTable(UiTextureName *entries) {
    UiNameTable *t = D_0052B128[0];
    if (!t)
        return 0;
    do {
        if (t->entries == entries)
            return t;
        t = t->next;
    } while (t);
    return 0;
}
void func_001E69D0(UiTextureName *entries) {
    UiNameTable *node;
    if (!entries)
        return;
    if (lookupNameTable(entries))
        return;
    node = Pes6Heap_Alloc(1, sizeof(*node));
    node->entries = entries;
    if (D_0052B128[0]) {
        D_0052B12C[0]->next = node;
        node->previous = D_0052B12C[0];
    } else {
        D_0052B128[0] = node;
    }
    D_0052B12C[0] = node;
}
