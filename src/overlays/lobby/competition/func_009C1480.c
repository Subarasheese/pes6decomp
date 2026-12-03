/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    void *widgets[1];
} LobbyWidgets;
extern LobbyWidgets *D_00A7DD48;
extern void func_001D7F10(void *widget), func_0099C7C0(void *page);

s32 func_009C1480(void) {
    if (!D_00A7DD48)
        return 0;
    func_001D7F10(D_00A7DD48->widgets[0]);
    func_0099C7C0(D_00A7DD48);
    D_00A7DD48 = 0;
    return 1;
}
