/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_00B29B90(void);
extern s32 func_00B29C80(void);
extern s32 func_00B29E20(u8);
extern char D_00591C09[];
extern char D_00591DD6[];

typedef struct {
    s32 x0;
    s32 n;
    s32 size;
    u8 pad[0x1C];
    s32 pos;
} Ring;

typedef struct {
    u8 pad0[8];
    Ring ring;
    u8 pad34[0x44];
    s32 busy;
} Obj;

extern Obj *D_003EA710;

void func_009A3110(void) {
    s32 ok = 0;
    s32 f;
    Obj *o;

    if (*(u8 *)D_00591DD6 != 0) {
        f = 1;
        if (*(u8 *)D_00591C09 == 5) {
            s32 v = *(u8 *)D_00591C09 == 5 && ((func_00B29E20(*(u8 *)D_00591C09) != 0 && func_00B29B90() != 0) || func_00B29C80() != 0);
            if (!v) {
                f = 0;
            }
        }
        if (f) {
            ok = 1;
        }
    }
    if (ok) {
        o = D_003EA710;
        if (o->busy == 0) {
            Ring *r;
            s32 p;
            o->ring.pos--;
            r = &o->ring;
            p = o->ring.pos;
            if (p < 0) {
                r->pos = p + r->n * r->size;
            }
        }
    }
}
