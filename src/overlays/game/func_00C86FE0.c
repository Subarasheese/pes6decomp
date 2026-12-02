/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_hud_position.h"

void func_00C86FE0(void)
{
    if (D_00CCCDC4[0].shifted == 1) {
        if (D_00CCCDC4[0].active) {
            f32 width = func_00C890E0(2);
            if (!(width <= 0.0f)) {
                f32 y = 28.0f - func_001E5410() / 2.0f;
                D_00CCCDC4[0].y = y;
                func_00C891A0(2, ((f32)D_003F7794[0] - width) / 2.0f - 256.0f, y);
            }
        }
        D_00CCCDC4[0].shifted = 0;
    }
}
