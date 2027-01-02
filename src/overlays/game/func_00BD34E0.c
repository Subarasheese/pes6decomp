/* compiler: mwcc-3.0.1b151 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 pad0[8];
    u16 f8;
    u8 padA[2];
    u8 fC;
} Info;

typedef struct {
    s32 f0;
    Info *info;
} Obj;

extern u16 D_003E7A4C[2];
extern u16 D_00C9E8B0[];
extern u16 D_00C9E8C0[];
extern u16 D_00C9E8D8[];
extern u16 D_00C9E8F0[];

s32 func_00BBB8C0(s32);

u16 func_00BD34E0(Obj *o) {
    u16 v = 0;
    s32 n = 0;
    u16 *tbl = 0;

    switch (o->info->fC) {
    case 1:
        n = 2;
        tbl = D_003E7A4C;
        break;
    case 2:
        tbl = D_00C9E8B0;
        n = 3;
        break;
    case 3:
        tbl = D_00C9E8C0;
        n = 12;
        break;
    case 4:
        tbl = D_00C9E8D8;
        n = 7;
        break;
    case 6:
        tbl = D_00C9E8F0;
        n = 8;
        break;
    }
    if (tbl != 0 && n != 0) {
        do {
            v = tbl[func_00BBB8C0(n)];
        } while (n > 1 && v == o->info->f8);
    }
    return v;
}
