/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

extern void func_001ED8F0(void *bank, s32 opacity), func_00342BD0(void *argument);

static inline s32 closeLoadingImage(NowLoading *loading, s32 *phase)
{
    s32 current = *phase, done = 0;
    if (fadeLoadingImage(&loading->image, 0) || ++loading->age > 64)
        done = 1;
    *phase = current;
    return done;
}

void Pes6NowLoading_PhaseClose(NowLoading *loading)
{
    s32 phase = loading->subphase, done = 1;
    if (loading->ready) {
        s32 opacity = loading->image.opacity - loading->transitionStep;
        if (opacity <= 0)
            opacity = 0;
        loading->image.opacity = opacity;
        func_001ED8F0(loading->image.bank, (u8)loading->image.opacity);
        if (loading->display.update)
            func_00342BD0((void *)(u32)loading->image.opacity);
    }
    clearLoadingWidgets(loading);
    switch (loading->initialized) {
    case 0:
        done = closeLoadingImage(loading, &phase);
        break;
    case 1:
        done = func_001BEE60(loading, &phase);
        break;
    }
    if (done) {
        loading->nextPhase = LOADING_FINISH;
        finishLoadingSession(loading);
    }
    loading->subphase = phase;
}