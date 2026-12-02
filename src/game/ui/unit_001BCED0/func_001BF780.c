/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/ui_loading_screen.h"

extern void *func_0021E000(s32 resource);
extern s32 func_001E7100(void *resource);
extern void func_001E7140(void *resource);

void func_001BF780(LoadingImage *image)
{
    NowLoading *loading = &Pes6NowLoading;
    s32 current = loading->current;
    void *texture = func_001E6E10(loading->next);
    if (texture) {
        func_001E6C50(texture);
        loading->next = -1;
    }
    if (loading->resource != -1 && func_001E7100(func_0021E000(loading->resource))) {
        func_001E7140(func_0021E000(loading->resource));
        loading->ready = 0;
        loading->next = -1;
        loading->resource = -1;
    }
    if (current != 1) {
        texture = func_001E6E10(current);
        if (texture) {
            func_001E6C50(texture);
            loading->ready = 0;
            loading->next = -1;
            loading->resource = -1;
            loading->current = -1;
        }
    }
    if (image->bank) {
        func_001EDD90(image->bank);
        image->bank = 0;
        image->quad = 0;
    }
}
