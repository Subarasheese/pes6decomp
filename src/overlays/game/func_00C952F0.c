/* compiler: mwcc-3.0.1b210 */
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    u8 pad[0x652];
    u8 f652;
} Obj;

extern s32 D_003EA8BC;
extern s32 D_003EA8C0;

s32 func_001F87C0(void);
s32 func_001F87D0(void);
Obj *func_00256140(void);
s32 func_00270570(void);
void func_002D4870(s32);
f32 func_009B6310(void);

void func_00C952F0(void) {
    Obj *o;
    s32 prev;
    s32 ok;
    s32 d;
    s32 nz;

    o = func_00256140();
    prev = D_003EA8BC;
    if (prev != (u8)func_00270570()) {
        o->f652 = 1;
    } else {
        o->f652 = 0;
    }
    D_003EA8BC = (u8)func_00270570();
    if (func_00270570() != 0) {
        ok = 0;
        nz = !func_001F87C0();
        if (nz && func_001F87D0()) {
            ok = 1;
        }
        d = (s32)func_009B6310();
        if (o->f652 != 0 || !((f32)(d > 0 ? d : -d) <= 1.0f) || (ok == 0 && D_003EA8C0 != 0)) {
            func_002D4870(0);
        }
        D_003EA8C0 = ok;
    }
}
