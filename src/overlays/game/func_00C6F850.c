/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    u8 pad[0x1C];
    u8 b0 : 2;
    u8 on : 1;
    u8 rest : 5;
    u8 pad2[0x13];
} Slot;

typedef struct {
    f32 x, y, z;
} Vec3;

extern s32 D_003EA818;
extern Slot D_00CCBC90[];
s32 func_002F9370(s32);
void func_001D7BE0(s32, Vec3 *);
void func_001D7CE0(s32, Vec3 *);

void func_00C6F850(void) {
    Vec3 v;
    s32 h = func_002F9370(D_00CCBC90[D_003EA818].id);
    if (D_00CCBC90[D_003EA818].on) {
        return;
    }
    func_001D7BE0(h, &v);
    v.y += -20.0f;
    func_001D7CE0(h, &v);
    D_00CCBC90[D_003EA818].on = 1;
}
