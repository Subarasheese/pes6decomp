/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

void Pes6NowLoading_PhaseShown(NowLoading *loading)
{
    s32 phase = loading->subphase;
    raiseLoadingOpacity(loading);
    if (!func_001520F0())
        loading->closing = 1;
    if (func_001C0160())
        loading->nextPhase = LOADING_TRANSITION;
    if (loading->closing) {
        loading->start = 0;
        loading->closing = 0;
        loading->age = 0;
        loading->nextPhase = LOADING_FADE_OUT;
        func_001D7D60(loading->display.widgets[0], 0);
    }
    loading->subphase = phase;
    animateLoadingDisplay(&loading->display);
}
