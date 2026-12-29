/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0x14]; u8 body[0x30]; } Slot;
extern void func_002D5630(void *, s32);
extern s32 D_003EA83C;
extern Slot D_00CCBE90[];

void func_00C78430(void) {
    func_002D5630(D_00CCBE90[D_003EA83C].body, 1);
}
