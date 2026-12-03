/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    void *widgets[3];
    u8 reserved[0x1c];
    void *panel;
} LobbyWidgets;
extern LobbyWidgets *D_00A7DEE8;
extern void func_001D7F10(void *widget), func_0099C7C0(void *page);
extern void func_002DF960(void *panel);

s32 func_009E0CE0(void) {
    if (!D_00A7DEE8)
        return 0;
    func_001D7F10(D_00A7DEE8->widgets[0]);
    func_001D7F10(D_00A7DEE8->widgets[1]);
    func_001D7F10(D_00A7DEE8->widgets[2]);
    func_002DF960(D_00A7DEE8->panel);
    func_0099C7C0(D_00A7DEE8);
    D_00A7DEE8 = 0;
    return 1;
}
