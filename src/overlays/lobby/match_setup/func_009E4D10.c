/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/lobby_caption.h"

extern void *func_0099C7E0(s32 size);
extern void func_009E3610(void);

s32 func_009E4D10(void)
{
    if (!D_00A7DF08) {
        LobbyCaptionPage *page = func_0099C7E0(sizeof(LobbyCaptionPage));
        D_00A7DF08 = page;
        if ((s32)page == 0)
            return 0;
        func_009E3610();
        return 1;
    }
    return 0;
}
