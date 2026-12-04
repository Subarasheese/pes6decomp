/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_actor_variant.h"
#include "pes6/match_event_camera.h"

extern u32 D_00591E14[];
extern void func_00AD0A20(void), Pes6Ball_Update(void), func_00BA92A0(s32 actor);
extern s32 func_00152130(s32 input, u8 threshold), func_00BA91C0(void);
extern void func_00B252E0(void), func_009E1CB0(s32 category);

static inline u32 variantDuration(void) {
    if (D_003EA7A9 < 2u)
        return D_00591BE4[0] * 5;
    return D_00591BE4[0] * 6;
}

void func_00BDC5A0(void) {
    u32 frame, duration;
    func_00AD0A20();
    Pes6Ball_Update();
    if (func_00152130(0, (60 / D_00591BE4[0]) << 5)) {
        func_00BA92A0(func_00BF6270());
        if (func_00BA91C0() & 0x1008) {
            if (D_003EA7A9 < 2u)
                D_00591E14[0] = D_00591BE4[0] * 5;
            else
                D_00591E14[0] = D_00591BE4[0] * 6;
        }
        duration = variantDuration();
        frame = ++D_00591E14[0];
        if (frame < duration) {
            if (frame > 2 && D_003EA7A9)
                func_00B252E0();
        } else {
            func_009E1CB0(3);
        }
    }
}
