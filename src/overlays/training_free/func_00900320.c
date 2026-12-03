/* compiler: mwcc-3.0.1b210 */
#include "types.h"
typedef struct {
    u8 reserved00[0x38];
    u8 display[0x14c - 0x38];
    s32 active;
} FreeTrainingScreen;
extern FreeTrainingScreen *D_003AE9D0[];
extern void func_001BC2B0(void);
extern void func_00C75330(void *display);
extern void func_0026B4C0(s32 active);
extern void Pes6Heap_Free(void *);
extern void func_008FAB10(s32);

s32 func_00900320(void) {
    func_001BC2B0();
    func_00C75330(D_003AE9D0[0]->display);
    func_0026B4C0(D_003AE9D0[0]->active);
    Pes6Heap_Free(D_003AE9D0[0]);
    D_003AE9D0[0] = 0;
    func_008FAB10(0);
    return 1;
}
