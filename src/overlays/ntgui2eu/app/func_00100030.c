/* compiler: ee-gcc-2.96 */
#include "pes6/soft_keyboard_font.h"

extern s32 func_0011DE30(void *font, s32 mode);
extern void func_00199DD0(void *packet, void *buffer);
extern void *D_00602000;
extern s32 D_00602004;
extern void *D_00602008;
extern s32 D_0060200C;
extern s32 D_00602010;
extern s32 D_00602580;
extern char D_00602680[];
extern char D_00602700[];

void func_00100030(void) {
    void *font;

    D_0060200C = 0;
    D_00602010 = 0;
    D_00602580 = 0;
    font = func_00118D0C();
    D_00602008 = D_00602700;
    D_00602000 = font;
    D_00602004 = 0;
    func_00199DD0(D_00602680, D_00602700);
    D_00602580 = func_0011DE30(D_00602000, 0);
    func_00119174(0);
}
