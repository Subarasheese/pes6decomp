/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 w;
    f32 h;
} Rect;

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern char D_00CCD8B0[];
extern Rect D_00CA8990[];
extern Pair D_00CA89D0[];

extern void func_00C89590(s32, Rect *);
extern void func_00C894D0(s32, Pair *);
extern void func_00C916B0(void);

void func_00C91580(void) {
    Rect a;
    Rect b;
    s32 i = *(s32 *)D_00CCD8B0;
    f32 x = D_00CA8990[i].x;
    f32 y = D_00CA8990[i].y;
    f32 w = D_00CA8990[i].w;
    f32 h = D_00CA8990[i].h;
    Pair *p;

    a.x = x;
    a.y = y;
    a.w = w;
    a.h = h;
    func_00C89590(0, &a);
    b.y = h + (y + h);
    b.h = -h;
    b.x = x;
    b.w = w;
    func_00C89590(1, &b);
    p = &D_00CA89D0[i];
    func_00C894D0(0, p);
    func_00C894D0(1, p);
    func_00C916B0();
}
