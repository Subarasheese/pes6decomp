/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_texture_names.h"

void func_001E69A0(s32 capacity) {
    if (capacity == 0)
        return;
    D_0052B120[0] = capacity;
    D_0052B124[0] = Pes6Heap_Alloc(capacity, sizeof(UiTextureName));
}
