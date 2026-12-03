/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    s32 pending;
    u8 reserved04[8];
} DmaQueueItem;

typedef struct {
    u8 packets[0x2000];
    DmaQueueItem items[10];
} DmaQueue;

extern DmaQueue D_00500F80;
extern s32 D_00503034[], D_0050303C[];
extern s32 WaitSema(s32 semaphore), func_00105380(s32 semaphore);
extern s32 func_0012A6D0(s32 channel, s32 handler);

void func_00144A90(void)
{
    s32 idle, i;
    do {
        idle = 1;
        WaitSema(D_0050303C[0]);
        for (i = 0; i < 10; ++i) {
            if (D_00500F80.items[i].pending) {
                idle = 0;
                break;
            }
        }
        func_00105380(D_0050303C[0]);
    } while (!idle);
    if (D_00503034[0]) {
        func_0012A6D0(1, D_00503034[0]);
        D_00503034[0] = 0;
    }
    *(volatile u32 *)0x10003020 &= ~4u;
}
