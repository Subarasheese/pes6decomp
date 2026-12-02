/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

extern s32 func_0035A410(void), func_001CDAA0(void);
extern void func_00342B60(void), func_00342C40(void), func_00342CD0(s32 effect, s32 mode),
    func_00342BD0(void *value);
extern u8 D_003C54C0[];

s32 func_001BF1A0(NowLoading *loading, s32 *phase)
{
    LoadingImage *image = &loading->image;
    u8 initial = loading->transitionOpacity;
    u8 *opacity = &loading->transitionOpacity;
    if (!func_001520F0())
        loading->closing = 1;
    if (loading->closing) {
        loading->start = 0;
        loading->closing = 0;
        loading->age = 0;
        loading->nextPhase = LOADING_FADE_OUT;
        clearLoadingWidgets(loading);
        *phase = 0;
        return 1;
    }
    switch (*phase) {
    case 0:
        if (*opacity > 0)
            (*phase)++;
        else
            *phase += 2;
        break;
    case 1:
        if (*opacity) {
            func_00342BD0((void *)(u32)*opacity);
            *opacity -= 5;
        } else
            *phase += 2;
        break;
    case 2:
        *opacity += 5;
        func_001EDA30(image->bank, 1);
        func_001EEAC0(image->quad, func_001E6E10(loading->next));
        func_001EDAE0(image->bank, 1);
        image->opacity = 255;
        loading->current = loading->next;
        func_001D7D60(loading->display.widgets[2], 1);
        func_001D76B0(loading->display.widgets[2], *opacity);
        if (*opacity == 255)
            (*phase)++;
        break;
    case 3:
        func_001D76B0(loading->display.widgets[1], *opacity);
        if (*opacity) {
            *opacity -= 5;
        } else {
            func_001D7D60(loading->display.widgets[1], 0);
            if (loading->display.update) {
                if (!func_0035A410())
                    break;
                loading->track = func_001BF560();
                func_00342CD0(loading->track, 1);
                func_00342C40();
                func_00342BD0(0);
                *opacity = 0;
            }
            (*phase)++;
        }
        break;
    case 4:
        if (loading->display.update) {
            func_00342C40();
            func_00342C40();
            func_00342C40();
        }
        if (initial == 255) {
            if (loading->display.update)
                func_00342BD0(0);
            *opacity = 0;
            (*phase)++;
        } else
            *opacity += 5;
        break;
    case 5:
        if (loading->display.update)
            func_00342C40();
        if (initial == 255)
            (*phase)++;
        else {
            *opacity += 5;
            if (loading->display.update) {
                func_00342BD0((void *)(u32)initial);
                func_00342B60();
            }
        }
        break;
    case 6:
        loading->duration = D_003C54C0[func_001CDAA0()] * 7;
        loading->nextPhase = LOADING_SHOWN;
        loading->cycles++;
        break;
    }
    return 1;
}
