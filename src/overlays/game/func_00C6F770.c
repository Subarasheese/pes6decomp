/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    void *layout;
    u8 pad04[0x1C];
    u8 : 2, moved : 1;
    u8 pad21[0x13];
} Item;
typedef struct { f32 x, y, z, w; } V4;

extern Item D_00CCBC90[];
extern s32 D_003EA818;
s32 func_002F9370(void *);
void func_001D7BE0(s32, V4 *);
void func_001D7CE0(s32, V4 *);

void func_00C6F770(void) {
    V4 v;
    s32 w = func_002F9370(D_00CCBC90[D_003EA818].layout);

    if (D_00CCBC90[D_003EA818].moved == 1) {
        func_001D7BE0(w, &v);
        v.y = 0.0f;
        func_001D7CE0(w, &v);
        D_00CCBC90[D_003EA818].moved = 0;
    }
}
