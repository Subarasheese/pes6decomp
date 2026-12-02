/* compiler: mwcc-3.0.1b198 */
#include "pes6/memory_card_work_buffers.h"

extern s32 func_00C88F90(s32 enabled), func_002E9310(void);
extern u32 func_002E9190(s32 slot);
extern void func_002E9170(s32 first, s32 second);
extern s32 func_001B8DC0(void);
extern void func_001B8EA0(void *settings), func_006293C0(s32 mode);
extern void func_001B77F0(s32 value), func_001B7A90(void);
extern void func_0063A5B0(void), func_0063A600(void), func_00627A70(void);
extern s32 func_0063A820(void);
extern void func_00656CB0(void), func_00654BB0(void);
extern s32 D_003E9DF8, D_003E9E24, D_003EA260, D_003EA264;
extern u8 D_003E9E30;
extern s32 D_0065EF60[];
extern u8 D_0065D830[];
extern s8 D_0065D83F[];
extern void *D_0065C170[], *D_0065EF90[];
extern void *D_0065EF50[2][2];

void func_00656310(void)
{
    s32 row;
    s32 column;
    s32 slot;
    void *(*buffers)[2];
    void **entry;

    if (D_003E9DF8 == 0x16)
        func_00C88F90(D_0065EF60[0]);
    slot = func_002E9310() != 1;
    if (func_002E9190(slot) == 0) {
        if (D_0065D83F[0] == 0) {
            func_006293C0(0);
        } else {
            func_001B8DC0();
            func_001B8EA0(D_0065D830);
        }
    } else if (func_002E9190(slot) == 1) {
        func_006293C0(0);
    }
    func_002E9170(0, 0);
    if (D_003EA264 == 1)
        func_001B77F0(D_003EA260);
    if (D_003E9E30 != 1)
        func_001B7A90();
    D_003E9E30 = 0;
    func_0063A5B0();
    func_0063A600();
    func_00627A70();
    if (func_0063A820() == 1 && D_003E9E24 == 1)
        func_00656CB0();
    releaseMemoryCardWorkBuffer();
    if (D_0065C170[0] != 0)
        Pes6Heap_Free(D_0065C170[0]);
    if (D_0065EF90[0] != 0)
        Pes6Heap_Free(D_0065EF90[0]);
    D_0065C170[0] = 0;
    D_0065EF90[0] = 0;
    if (func_0063A820() == 1) {
        row = 0;
        buffers = D_0065EF50;
        do {
            column = 0;
            entry = *buffers;
            do {
                Pes6Heap_Free(*entry);
                ++column;
                *entry++ = 0;
            } while (column < 2);
            ++row;
            ++buffers;
        } while (row < 2);
    }
    func_00654BB0();
}
