/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    char s[0x2E];
} Name;

extern void *Pes6Heap_Alloc(s32, s32);
extern void Pes6Heap_Free(void *);
extern char *strcpy(char *, const char *);
extern Name D_0053C9D0[8];
extern Name *D_003EA880;

void func_00C82F80(void) {
    Name *names;
    s32 i;

    names = Pes6Heap_Alloc(8, 0x2E);
    for (i = 0; i < 8; i++) {
        strcpy(names[i].s, D_0053C9D0[i].s);
    }
    if (D_003EA880 != NULL) {
        Pes6Heap_Free(D_003EA880);
    }
    D_003EA880 = names;
}
