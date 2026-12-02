/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_display.h"

const char D_00A027C0[8] = " ";
void func_009A4CA0(void *resource, void **labels)
{
    s32 slots[] = {8, 9, 10, 11, 12, 13, 14};
    char difference[128];
    u32 i;
    if (resource && labels) {
        labels[0] = func_0099AF50(resource, 4, 0);
        for (i = 0; i < sizeof(slots) / sizeof(slots[0]); ++i)
            func_0099B690(labels[0], slots[i], D_00A027C0);
        labels[1] = func_0099B690(labels[0], 15, D_00A027C0);
        labels[2] = func_0099B690(labels[0], 16, 0);
        labels[3] = func_0099B690(labels[0], 17, 0);
        labels[4] = func_0099B690(labels[0], 18, 0);
        labels[5] = func_0099B690(labels[0], 19, 0);
        func_0099AE20(0, difference);
        labels[6] = func_0099B690(labels[0], 20, difference);
        labels[7] = func_0099B690(labels[0], 21, 0);
    }
}
