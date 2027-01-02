/* compiler: mwcc-3.0.1b151 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    u8 id;
    u8 pad1[0x29];
    u16 f2A;
    u8 pad2C[0x1B4];
    s32 x;
    s32 y;
} Obj;

extern u8 D_00CB5642[];
extern u8 D_00CBBE20[];
extern u8 D_00CBBE21[];

u16 func_009B30B0(u16, u16);
s32 func_009B3480(Obj *, f32, f32);
s32 func_00BF0530(void);

s32 func_00BAB590(Obj *o) {
    s32 r;
    s32 n;
    s32 y;

    if (func_00BF0530() == 0) {
        return 0;
    }
    n = D_00CB5642[0];
    if (n < 2) {
        return 0;
    }
    if (D_00CBBE21[0] == o->id) {
        r = 2;
    } else if (n >= 3 && D_00CBBE20[n] == o->id) {
        r = 1;
    } else {
        r = 5;
    }
    switch (r) {
    case 1:
    case 2:
        y = o->y;
        if (y < 0) {
            if (r == 1) {
                r = 2;
            } else {
                r = 1;
            }
        }
        if (func_009B30B0(func_009B3480(o, (f32)o->x, (f32)y), o->f2A) < 0x41) {
            r += 2;
        }
        break;
    }
    return r;
}
