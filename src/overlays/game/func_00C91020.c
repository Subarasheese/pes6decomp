/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad : 3;
    u8 alt : 1;
} Flags;

extern Flags D_00CCD8AC[];
extern u32 D_003EA8A0;
extern s32 D_00CCD8B4[];
extern s32 D_00CCD8B8[];
extern s32 *D_00CCD8C8[];
extern s32 *D_00CCD8CC[];
extern char D_00CA8A50[];

void func_001C4730(void *, void *, s32);
void func_00C894D0(s32, void *);
u8 func_00C89600(s32);
void func_00C89490(s32, void *);

void func_00C91020(void) {
    u8 a[4];
    u8 b[4];
    s32 *pa;
    s32 *pb;
    s32 i;

    if (!D_00CCD8AC[0].alt) {
        pa = ((D_003EA8A0 >> 4) & 1) ? D_00CCD8B4 : D_00CCD8B8;
        pb = ((D_003EA8A0 >> 4) & 1) ? D_00CCD8B8 : D_00CCD8B4;
    } else {
        pa = ((D_003EA8A0 >> 4) & 1) ? D_00CCD8C8[0] : D_00CCD8CC[0];
        pb = ((D_003EA8A0 >> 4) & 1) ? D_00CCD8CC[0] : D_00CCD8C8[0];
    }
    func_001C4730(a, pa, 4);
    func_001C4730(b, pb, 4);
    func_00C894D0(0x20, D_00CA8A50);
    for (i = 0; i < 11; i++) {
        a[3] = func_00C89600(i + 10);
        func_00C89490(i + 10, a);
    }
    for (i = 0; i < 11; i++) {
        b[3] = func_00C89600(i + 0x15);
        func_00C89490(i + 0x15, b);
    }
}
