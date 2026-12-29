/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_005E19F0[];
extern char D_005E19F4[];
extern char D_005E19F8[];
extern char D_005E19FC[];
extern char D_005E1A00[];
extern char D_005E1A04[];
extern char D_005E1A08[];
extern char D_005E1A0C[];
extern char D_005E1A10[];
#define F(x) (*(f32 *)(x))

void func_002A92A0(f32 x, f32 y, f32 z) {
    f32 lim = 300.0f;

    if (!(y <= 0.0f)) y = 0.0f;
    F(D_005E1A00) = x;
    F(D_005E1A04) = y;
    F(D_005E1A08) = z;
    F(D_005E1A0C) = lim;
    F(D_005E19F0) = x;
    F(D_005E19F4) = y;
    F(D_005E19F8) = z;
    F(D_005E19FC) = lim;
    if (!(y <= -lim)) F(D_005E19FC) = -y;
    F(D_005E1A10) = lim;
}
