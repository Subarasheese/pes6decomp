/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad00[0x12];
    s16 mode;
    u16 timer;
    s16 started;
    void *task;
} C99Obj;

extern s32 func_002F39A0(void *);
extern void func_001BC2B0(void);
extern void func_0026B580(void *, s32, s32);
extern s32 func_002F7970(void);
extern void func_002F2ED0(void *);
extern s32 func_002F3850(void *);
extern s32 func_00815450(void);
extern s32 func_008156F0(void);
extern char D_00591BE4[];

s32 func_00C99B70(C99Obj *arg0) {
    switch (arg0->started) {
    case 0:
        if (func_002F7970() == 0 || func_00815450() == 0 || func_008156F0() != 0) {
            func_001BC2B0();
            arg0->started = 1;
        }
        break;
    }
    arg0->timer++;
    if (arg0->timer >= *(u8 *)D_00591BE4 * 0xF && arg0->mode == 1) {
        func_0026B580(arg0, 4, -1);
        func_002F39A0(arg0->task);
    }
    func_002F2ED0(arg0->task);
    return func_002F3850(arg0->task) == 4;
}
