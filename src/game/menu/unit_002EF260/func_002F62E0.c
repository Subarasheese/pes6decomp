/* compiler: mwcc-3.0.1b210 */
#include "pes6/heap.h"

typedef struct {
    void *buffer;
    s32 reserved04;
} MenuBuffer;

typedef struct {
    u8 reserved00[3], active, reserved04[12];
    u8 layout[0xa0];
    void *resource, *reservedb4;
    MenuBuffer slots[2];
} MenuResources;

extern void func_001B5440(void), func_001B9C60(void *), func_002F0160(void *);

void func_002F62E0(MenuResources *menu)
{
    s32 i;
    if (menu) {
        if (menu->active) {
            func_001B5440();
            menu->active = 0;
        }
        if (menu->resource)
            func_001B9C60(menu->resource);
        func_002F0160(menu->layout);
        for (i = 0; i < 2; ++i)
            Pes6Heap_Free(menu->slots[i].buffer);
        Pes6Heap_Free(menu);
    }
}
