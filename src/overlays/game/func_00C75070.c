/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s8 count;
    s8 special;
    u8 pad[2];
    void *items[1];
} List;

void func_001D7D60(void *, s8);
void func_002DF8E0(void *, s8);
void func_002E4400(void *, s8);

void func_00C75070(List *list, s8 arg) {
    void **item;
    s8 *kind;
    s32 special;
    s32 plain;
    s32 i;
    s32 count;
    item = list->items;
    count = list->count;
    special = list->special;
    plain = count - special;
    kind = (s8 *)&list->items[count];
    for (i = 0; i < plain; i++) {
        func_001D7D60(*item++, arg);
    }
    for (i = 0; i < special; i++) {
        void *p = *item++;
        switch (*kind++) {
        case 1:
            func_002DF8E0(p, arg);
            break;
        case 2:
            func_002E4400(p, arg);
            break;
        }
    }
}
