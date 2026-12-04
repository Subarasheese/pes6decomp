/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_viewport.h"

void func_001E5460(void) {
    updateMenuViewportSize();
    D_0052B0A0[0].clipNear = D_003FB11C[0];
    D_0052B0A0[0].clipFar = D_003FB120[0];
    D_0052B0A0[0].viewNear = D_003FB10C[0];
    D_0052B0A0[0].viewFar = 1024.0f + D_003FB110[0];
    {
        f32 nearClip = D_0052B0A0[0].clipNear, farClip = D_0052B0A0[0].clipFar;
        f32 nearView = D_0052B0A0[0].viewNear, farView = D_0052B0A0[0].viewFar;
        f32 nearFar = nearClip * farView;
        f32 farFar = farClip * farView;
        f32 depth = farView - nearView;
        D_0052B0A0[0].zScale = -1.0f * (farClip * nearView - nearFar) / depth;
        D_0052B0A0[0].zOffset = (nearView * farFar - nearView * nearFar) / depth;
    }
}
