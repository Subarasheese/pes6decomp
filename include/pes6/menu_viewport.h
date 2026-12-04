#ifndef PES6_MENU_VIEWPORT_H
#define PES6_MENU_VIEWPORT_H
#include "pes6/menu_gs_state.h"
#include "pes6/draw_clip.h"
typedef struct {
    s16 width, height;
    f32 physicalCenterX, physicalCenterY, logicalWidth, logicalHeight, originX, originY, scaleX,
        scaleY;
    u8 reserved24[4];
    MenuGsRegisters defaults;
    s32 clipNear, clipFar, viewNear, viewFar;
    f32 zScale, zOffset;
} MenuViewport;
extern MenuViewport D_0052B0A0[];
typedef char check_menu_viewport_size[sizeof(MenuViewport) == 0x70 ? 1 : -1];
extern s32 D_003E74AC;
extern s32 D_003FB11C[], D_003FB120[];
extern f32 D_003FB10C[], D_003FB110[];
extern void func_001E5810(void), func_001EB310(f32 scale);
static inline void updateMenuViewportSize(void) {
    D_0052B0A0[0].width = func_00140500();
    D_0052B0A0[0].height = func_001404F0();
    D_0052B0A0[0].physicalCenterX = D_0052B0A0[0].width >> 1;
    D_0052B0A0[0].physicalCenterY = D_0052B0A0[0].height >> 1;
    D_0052B0A0[0].logicalWidth = D_0052B0A0[0].width;
    if (D_003E74AC)
        D_0052B0A0[0].logicalHeight = 448.0f;
    else
        D_0052B0A0[0].logicalHeight = D_0052B0A0[0].height;
    D_0052B0A0[0].originX = D_0052B0A0[0].logicalWidth / 2.0f;
    D_0052B0A0[0].originY = D_0052B0A0[0].logicalHeight / 2.0f;
    D_0052B0A0[0].scaleX = (f32)D_0052B0A0[0].width / D_0052B0A0[0].logicalWidth;
    D_0052B0A0[0].scaleY = (f32)D_0052B0A0[0].height / D_0052B0A0[0].logicalHeight;
}
#endif
