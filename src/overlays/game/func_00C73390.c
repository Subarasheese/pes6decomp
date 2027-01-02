/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 pad0;
    u8 src[8];
    s32 level;
    s32 scale;
    u8 pad14[0x50 - 0x14];
} Fader;

s32 func_002D58A0(u8 *);
void func_00C73650(s32, s32);
extern Fader D_00CCBD30[];
extern s32 D_003EA820;

void func_00C73390(void) {
    s32 v;

    v = func_002D58A0(D_00CCBD30[D_003EA820].src);
    v = v * D_00CCBD30[D_003EA820].scale / 255;
    if (v != D_00CCBD30[D_003EA820].level) {
        func_00C73650(0, v);
        D_00CCBD30[D_003EA820].level = v;
    }
}
