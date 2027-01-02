/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_001540B0(s32, s32);
void func_001540D0(s32);
void Pes6Heap_Free(void *);

typedef struct Node {
    s32 v[0x1C];
    s8 x70;
    u8 pad[3];
    struct Node *next;
} Node;

extern s32 D_005E3C9C[];
extern Node *D_005E3CA0[];

void func_002CB780(void) {
    s32 i;
    Node *o = D_005E3CA0[0];
    if (D_005E3C9C[0] == 0) {
        return;
    }
    for (i = 1; i < 0x1C; i++) {
        func_001540B0(i, o->v[i]);
    }
    func_001540D0(o->x70);
    D_005E3CA0[0] = o->next;
    Pes6Heap_Free(o);
    D_005E3C9C[0]--;
}
