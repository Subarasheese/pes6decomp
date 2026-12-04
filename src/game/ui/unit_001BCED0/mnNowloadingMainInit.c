/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

s32 mnNowloadingMainInit(void *work)
{
    NowLoading *loading = &Pes6NowLoading;
    s32 complete = 0;
    switch (loading->phase) {
    case LOADING_SETUP:
        loading->nextPhase = LOADING_IDLE;
        break;
    case LOADING_IDLE:
        if (loading->start) {
            loading->start = 0;
            loading->closing = 0;
            loading->nextPhase = LOADING_PREPARE;
        }
        break;
    case LOADING_PREPARE:
        func_001BF9D0(&loading->image);
        if (!loading->active)
            func_001BFB70(&loading->display);
        loading->display.opacity = 0;
        loading->transitionStep = 15;
        loading->image.opacity = 0;
        loading->nextPhase = LOADING_FADE_IN;
        loading->age = 0;
        break;
    case LOADING_FADE_IN:
        Pes6NowLoading_PhaseFadeIn(loading);
        break;
    case LOADING_SHOWN:
        Pes6NowLoading_PhaseShown(loading);
        break;
    case LOADING_TRANSITION:
        func_001BF1A0(loading, &loading->subphase);
        animateLoadingDisplay(&loading->display);
        break;
    case LOADING_FADE_OUT:
        Pes6NowLoading_PhaseClose(loading);
        break;
    case LOADING_FINISH:
        finishLoadingSession(loading);
        break;
    default:
        loading->complete = 1;
        break;
    }
    {
        s32 current = loading->phase, next = loading->nextPhase;
        if (current != next) {
            loading->phase = next;
            loading->subphase = 0;
        }
    }
    if (loading->complete) {
        complete = 1;
        loading->complete = 0;
    }
    return complete;
}
