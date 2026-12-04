/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_paired_widget.h"
void func_001B9C60(void *owner) {
    UiPairedWidget *pair = owner;
    func_001E5F20(pair->first);
    func_001E5F20(pair->second);
    Pes6Heap_Free(pair);
}
