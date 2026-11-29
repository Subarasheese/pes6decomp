/* compiler: mwcc-3.0.1b198 */
#include "pes6/texture_color.h"
typedef struct {
    u8 reserved00[0x28];
    PaletteColor primary, alternate;
} ModelPaletteColors;
extern ModelPaletteColors *D_00520080[];
void func_00188710(s32 selection, PaletteColor *out) {
    if (selection == 1)
        *out = D_00520080[0]->primary;
    else
        *out = D_00520080[0]->alternate;
    out->red >>= 1;
    out->green >>= 1;
    out->blue >>= 1;
}