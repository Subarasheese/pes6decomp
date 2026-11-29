/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    u8 bytes[0x28];
} ResultWidget;

typedef struct {
    ResultWidget left, right;
} ResultDisplayRow;

extern u8 *D_00923FCC[];
extern s8 D_0058D7AA[];
extern void func_0026B580(void *menu, s32 mode, s32 event);
extern void func_00910060(void);
extern void func_00C75330(void *widget);
extern void Pes6Heap_Free(void *ptr);

void func_009132F0(s32 event)
{
    s32 i;
    s32 offset;
    s32 count;

    func_0026B580(D_00923FCC[0] + 0x4bc, 16, event);
    if (D_0058D7AA[0])
        count = 9;
    else
        count = 12;
    func_00910060();
    i = 0;
    if (count > 0) {
        offset = 0;
        do {
            func_00C75330(&((ResultDisplayRow *)(D_00923FCC[0] + offset + 0xfc))->left);
            func_00C75330(&((ResultDisplayRow *)(D_00923FCC[0] + offset + 0xfc))->right);
            ++i;
            offset += sizeof(ResultDisplayRow);
        } while (i < count);
    }
    func_00C75330(D_00923FCC[0] + 0xe4);
    Pes6Heap_Free(D_00923FCC[0]);
    D_00923FCC[0] = 0;
}
