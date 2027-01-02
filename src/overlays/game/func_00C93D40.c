/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    char *base;
    s32 count;
} ByteList;

extern void func_00C89450(char *, u8);
extern ByteList *D_003EA8B4;

/* Applies the byte to every list entry. */
void func_00C93D40(s32 value) {
    ByteList *l = D_003EA8B4;
    s32 i;

    if (l != 0) {
        for (i = 0; i < l->count; i++) {
            func_00C89450(l->base + i, value);
        }
    }
}
