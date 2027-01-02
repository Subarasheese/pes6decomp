/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x34];
    s32 count;
    void *aux;
    void **items;
    u8 pad40[4];
} ItemList;

extern void *memset(void *dst, s32 c, u32 n);
void Pes6Heap_Free(void *p);
void func_001EDBA0(void *ctx, void *item);
void *func_00C8B140(void);

extern ItemList D_00CCD8A0;

void func_00C91EC0(void) {
    void *ctx;
    s32 n;
    s32 i;

    if (D_00CCD8A0.items != NULL) {
        ctx = func_00C8B140();
        n = D_00CCD8A0.count;
        for (i = 0; i < n; i++) {
            func_001EDBA0(ctx, D_00CCD8A0.items[i]);
        }
        Pes6Heap_Free(D_00CCD8A0.items);
        Pes6Heap_Free(D_00CCD8A0.aux);
        D_00CCD8A0.items = NULL;
        D_00CCD8A0.aux = NULL;
        D_00CCD8A0.count = 0;
    }
    memset(&D_00CCD8A0, 0, sizeof(ItemList));
}
