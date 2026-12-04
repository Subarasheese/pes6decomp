/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(16)
#include "pes6/ui_loading_screen.h"

typedef struct {
    s32 values[2];
} LoadingParams;
extern LoadingParams D_00398710[];
extern s32 func_0021E000(u32 index), func_002D5440(void), func_002D5410(void);
extern void func_001E75A0(s32 resource, s32 *options), func_003430C0(void), func_0035A6F0(u32 mode);
enum { LOADING_RESOURCE = 140, LOADING_MESSAGE = 0x5019 };

s32 func_001BE670(void)
{
    LoadingParams params;
    NowLoading *loading = &Pes6NowLoading;
    params = D_00398710[0];
    if (!loading)
        return 0;
    if (loading->next != -1)
        return 0;
    loading->display.update = 1;
    loading->resource = LOADING_RESOURCE;
    func_001E75A0(func_0021E000(LOADING_RESOURCE), params.values);
    loading->next = LOADING_MESSAGE;
    setLoadingMessage(LOADING_MESSAGE);
    func_002D5440();
    if (loading->display.update) {
        func_003430C0();
        func_0035A6F0(func_002D5410());
    }
    if (D_00591C09[0] != 7)
        loading->display.open = 1;
    loading->ready = 0;
    return 1;
}

LoadingParams D_00398710[] = {{{1, 15}}};
