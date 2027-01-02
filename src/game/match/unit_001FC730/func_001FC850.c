/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 id;
    u8 on;
    u8 pad[3];
} Item;

extern char Pes6MemRegion_Count[];
extern char Pes6MemRegion_Table[];

void func_001C48E8(s32 a, s32 b, s32 c);

void func_001FC850(s32 n) {
    if (n < *(s32 *)Pes6MemRegion_Count) {
        Item *it = &(*(Item **)Pes6MemRegion_Table)[n];
        func_001C48E8(it->a, 0, it->b);
        if (n < *(s32 *)Pes6MemRegion_Count) {
            (*(Item **)Pes6MemRegion_Table)[n].on = 0;
        }
        it->id = -1;
        return;
    }
}
