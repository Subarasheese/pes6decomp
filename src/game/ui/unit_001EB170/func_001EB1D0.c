/* compiler: mwcc-3.0.1b151-O3 */
#pragma opt_common_subs off
#include "pes6/ui_render_callback.h"
#include "pes6/heap.h"

extern UiUpdateLink *D_0052B148[], *D_0052B14C[];

UiUpdateLink *func_001EB1D0(void *owner, UiRenderCallback update)
{
    UiUpdateLink *link;
    if (!owner || !update)
        return 0;
    link = func_00153FD0(func_001540C0(), 1, sizeof(UiUpdateLink));
    link->owner = owner;
    link->update = update;
    link->previous = 0;
    link->next = 0;
    if (D_0052B148[0]) {
        D_0052B14C[0]->next = link;
        link->previous = D_0052B14C[0];
    } else {
        D_0052B148[0] = link;
    }
    D_0052B14C[0] = link;
    link->next = 0;
    return link;
}
