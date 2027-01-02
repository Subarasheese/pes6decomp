/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern u8 D_0092F0FC[];
extern u8 D_0092F0FF[];

s32 func_0090F4A0(u8 index);
void func_002D4C40(s32 v);
void func_00305E50(void *task);
void func_00305E60(void *task, void (*cb)(void));
void func_002FEFC0(void);

s32 func_002FF030(void *task) {
    u8 index = D_0092F0FC[0];

    switch (D_0092F0FF[index]) {
    case 6:
    case 7:
    case 8:
    case 9:
        func_002D4C40(3);
        func_00305E60(task, func_002FEFC0);
        break;
    default:
        if (func_0090F4A0(index) != 0) {
            func_00305E50(task);
        }
        break;
    }
    return 1;
}
