/* compiler: ee-gcc-2.96-Os */
#include "types.h"

typedef struct { u8 data[0x824]; } KeyboardQueue;
extern KeyboardQueue D_0044CA90[2];
extern s32 D_00602658;
extern s32 func_0019AF70(s32 thread);
extern s32 func_0019AF30(s32 thread);
extern void func_001109FC(KeyboardQueue *queue);

s32 func_0010F8DC(void) {
    func_0019AF70(D_00602658);
    func_0019AF30(D_00602658);
    D_00602658 = -1;
    func_001109FC(&D_0044CA90[0]);
    func_001109FC(&D_0044CA90[1]);
    return 0;
}
