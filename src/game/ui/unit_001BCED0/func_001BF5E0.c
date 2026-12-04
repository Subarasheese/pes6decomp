/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

enum { LOADING_TEXTURE_COPY = 0x752F };
extern s32 func_001E9090(s32 source, s32 texture);

s32 func_001BF5E0(NowLoading *loading, s32 *phase)
{
    s32 current = *phase, done = 0;
    switch (current) {
    case 0: {
        s32 texture = loading->message;
        if (texture != 1 && !func_001E6E10(texture))
            texture = 1;
        if (texture != 1 && !loading->ready) {
            void *previous = func_001E6E10(LOADING_TEXTURE_COPY);
            if (previous) {
                func_001E6C50(previous);
                loading->ready = 0;
            }
            if (func_001E9090(texture, LOADING_TEXTURE_COPY))
                texture = LOADING_TEXTURE_COPY;
            else
                texture = 1;
        }
        loading->current = texture;
        current++;
    }
    /* fall through */
    case 1:
        if (loading->ready || loading->current == 1) {
            if (func_00152130(1, 42))
                done = 1;
        } else if (func_001BF880(&loading->image, loading->current)) {
            func_001D7D60(loading->display.widgets[2], 0);
            current++;
        }
        break;
    case 2:
        if (fadeLoadingImage(&loading->image, 1)) {
            done = 1;
            loading->image.opacity = 255;
        }
        break;
    }
    *phase = current;
    return done;
}
