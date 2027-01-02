/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    void *layout;
    u8 pad04[0x1C];
    u8 : 2, moved : 1;
    u8 pad21[0x1F];
} Label;
typedef struct { f32 x, y, z, w; } V4;

extern Label D_00CCBC00[];
extern s32 D_003EA814;
s32 func_002F9370(void *);
void func_001D7BE0(s32, V4 *);
void func_001D7CE0(s32, V4 *);

void func_00C6E820(void) {
    V4 v;
    s32 i;
    Label *l;
    s32 w;

    l = D_00CCBC00;
    if (!l[D_003EA814].moved) {
    i = 0;
    do {
        D_003EA814 = i;
        w = func_002F9370(l->layout);
        func_001D7BE0(w, &v);
        v.y += -20.0f;
        func_001D7CE0(w, &v);
        D_00CCBC00[0].moved = 1;
        D_00CCBC00[1].moved = 1;
        i++;
        l++;
    } while (i < 2);
    }
}
