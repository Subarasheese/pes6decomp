/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z;
} Vec3;

void func_001A55F0(f32, f32, f32);
void func_001A56D0(f32, f32);
u16 func_009B4580(void);
void func_00BB7100(s32, Vec3 *);

extern char D_00CBD1F0[];
extern char D_00CBD1F1[];
extern char D_00CBD1F2[];
extern char D_00CBD1F4[];
extern char D_00CBD220[];
extern char D_00CBD234[];

void func_00BB6780(u16 t) {
    Vec3 v;

    *(u8 *)D_00CBD1F0 = 0;
    *(f32 *)D_00CBD234 = 1.0f;
    *(f32 *)D_00CBD220 = 4.0f;
    *(u8 *)D_00CBD1F2 = 1;
    if (t >= 300) {
        *(u16 *)D_00CBD1F4 = 300;
        *(u8 *)D_00CBD1F1 = 0;
    } else {
        if (t < func_009B4580()) {
            *(u16 *)D_00CBD1F4 = t + (300 - func_009B4580());
        } else {
            *(u16 *)D_00CBD1F4 = t - func_009B4580();
        }
        if (*(u16 *)D_00CBD1F4 < 18) {
            *(u16 *)D_00CBD1F4 = 300;
            *(u8 *)D_00CBD1F1 = 0;
        } else {
            *(u8 *)D_00CBD1F1 = 1;
        }
    }
    func_00BB7100(0, &v);
    func_001A55F0(v.x, v.y, v.z);
    func_001A56D0(1000.0f, 10000.0f);
}
