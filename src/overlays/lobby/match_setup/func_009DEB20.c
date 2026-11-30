/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    void *widgets[2];
} LobbySetupWidgets;

extern LobbySetupWidgets *D_00A7DED0;
extern void func_001D7F10(void *widget), func_0099C7C0(void *page);

s32 func_009DEB20(void) {
    if (!D_00A7DED0)
        return 0;
    func_001D7F10(D_00A7DED0->widgets[0]);
    func_001D7F10(D_00A7DED0->widgets[1]);
    func_0099C7C0(D_00A7DED0);
    D_00A7DED0 = 0;
    return 1;
}
