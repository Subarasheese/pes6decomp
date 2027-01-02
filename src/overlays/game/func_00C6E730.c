/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    u8 pad[0x1C];
    u8 b0 : 2;
    u8 on : 1;
    u8 rest : 5;
    u8 pad2[0x1F];
} Slot;

typedef struct {
    f32 x, y, z;
} Vec3;

extern s32 D_003EA814;
extern Slot D_00CCBC00[];
s32 func_002F9370(s32);
void func_001D7BE0(s32, Vec3 *);
void func_001D7CE0(s32, Vec3 *);

void func_00C6E730(void) {
    Vec3 v;
    s32 i;
    s32 h;
    Slot *s;
    func_002F9370(D_00CCBC00[D_003EA814].id);
    s = D_00CCBC00;
    if (s[D_003EA814].on == 1) {
        for (i = 0; i < 2; i++) {
            D_003EA814 = i;
            h = func_002F9370(s->id);
            func_001D7BE0(h, &v);
            v.y = 0.0f;
            func_001D7CE0(h, &v);
            D_00CCBC00[0].on = 0;
            D_00CCBC00[1].on = 0;
            s++;
        }
    }
}
