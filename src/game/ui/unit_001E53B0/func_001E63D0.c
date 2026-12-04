/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_primitive.h"
void func_001E63D0(s32 mode, s32 fixedUV) {
    s32 applyPrim, primitive, gouraud, textured;
    u64 prim;
    switch (mode) {
    case MENU_FLAT_STRIP:
        applyPrim = 1;
        primitive = 4;
        gouraud = 0;
        textured = 0;
        break;
    case MENU_TEXTURED_STRIP:
        applyPrim = 1;
        primitive = 4;
        gouraud = 0;
        textured = 1;
        break;
    case MENU_SHADED_STRIP:
        applyPrim = 1;
        primitive = 4;
        gouraud = 1;
        textured = 0;
        break;
    case MENU_SHADED_TEXTURED_STRIP:
        applyPrim = 1;
        primitive = 4;
        gouraud = 1;
        textured = 1;
        break;
    case MENU_SHADED_LINE_STRIP:
        applyPrim = 1;
        primitive = 2;
        gouraud = 1;
        textured = 0;
        break;
    case MENU_REGISTERS_ONLY:
        applyPrim = 0;
        primitive = 0;
        gouraud = 0;
        textured = 0;
        fixedUV = 0;
        break;
    case MENU_SKIP_PRIMITIVE:
        /* Both packet entry points skip this mode. */
        break;
    }
    /* Alpha blending is enabled, with FST chosen by the caller. */
    prim = (u64)primitive | ((u64)gouraud << 3) | ((u64)textured << 4) | 0x40 | ((u64)fixedUV << 8);
    /* End the packet with one packed A+D register. */
    D_0052B110[0].words[0] = 0x8000ULL | ((u64)applyPrim << 46) | (prim << 47) | (1ULL << 60);
    D_0052B118[0] = 14;
}
