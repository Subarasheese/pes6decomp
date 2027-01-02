/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#pragma opt_propagation off

typedef struct {
    u8 pad0[0xC];
    s32 handle;
    s32 alpha;
    u8 pad14[0x30];
} Slot;

extern void *memset(void *, s32, u32);
extern s32 func_002D5410(void);
extern void func_00C94270(s32);
extern s32 func_00C94280(void);
extern void func_00C88EC0(s32, void *, void *);
extern void func_00C88DD0(s32, void *, void *);
extern s32 D_003EA83C;
extern Slot *D_003EA840;
extern Slot D_00CCBE90[];
extern char D_00C787C0[];
extern char D_00C78760[];
extern char D_00C783D0[];
extern char D_00C78460[];

void func_00C787F0(void) {
    Slot *s;
    Slot **cur;

    s = D_00CCBE90;
    cur = &D_003EA840;
    D_003EA83C = 0;
    memset(s, 0, sizeof(Slot));
    *cur = s;
    func_00C94270(func_002D5410());
    D_00CCBE90[D_003EA83C].handle = func_00C94280();
    D_00CCBE90[D_003EA83C].alpha = 0xFF;
    func_00C88EC0(6, D_00C787C0, D_00C78760);
    func_00C88DD0(6, D_00C783D0, D_00C78460);
}
