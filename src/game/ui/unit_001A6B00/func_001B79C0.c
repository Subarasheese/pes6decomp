/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ui_widget_snapshot.h"

void func_001B79C0(void)
{
    UiWidgetSnapshot *snapshot = Pes6Heap_Alloc(1, sizeof(*snapshot));
    UiWidgetSnapshot *previous;
    func_001C4730(snapshot->slots, D_005229F0, sizeof(snapshot->slots));
    snapshot->setting = D_0052298C[0];
    snapshot->locked = D_00522988[0];
    previous = D_00524794[0];
    if (previous) {
        D_00524794[0] = snapshot;
        snapshot->next = previous;
    } else {
        D_00524794[0] = snapshot;
    }
    ++D_00524790[0];
}
