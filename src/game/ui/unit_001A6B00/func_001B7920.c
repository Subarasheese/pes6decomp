/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_widget_snapshot.h"

void func_001B7920(void)
{
    UiWidgetSnapshot *snapshot = D_00524794[0];
    if (D_00524790[0] == 0)
        return;
    func_001C4730(D_005229F0, snapshot->slots, sizeof(snapshot->slots));
    D_0052298C[0] = D_00524794[0]->setting;
    D_00522988[0] = D_00524794[0]->locked;
    D_00524794[0] = D_00524794[0]->next;
    Pes6Heap_Free(snapshot);
    --D_00524790[0];
    func_001B70A0();
}
