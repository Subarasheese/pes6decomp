/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s8 cnt;
    s8 num;
    u8 pad[2];
    void *items[1];
} List;

extern void func_001D7F10(void *);
extern void func_002E4570(void *);
extern void func_002DF960(void *, s32, s8);

void func_00C75330(List *l) {
    s32 j;
    s32 idx;
    s32 n;
    u8 *type;
    s32 i;

    if (l != NULL) {
        type = (u8 *)&l->items[l->cnt];
        for (i = 0; i < l->num; i++) {
            idx = i + l->cnt - l->num;
            switch (*type) {
            case 1:
                func_002DF960(l->items[idx], i + l->cnt, l->num);
                break;
            case 2:
                func_002E4570(l->items[idx]);
                break;
            }
            l->items[idx] = NULL;
            type++;
        }
        l->cnt -= l->num;
        n = l->cnt;
        for (j = 0; j < n; j++) {
            func_001D7F10(l->items[j]);
            l->items[j] = NULL;
        }
        l->cnt = 0;
    }
}
