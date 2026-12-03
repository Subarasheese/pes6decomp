/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_propagation off
#include "pes6/lobby_panel_release.h"

typedef struct {
    void *windows[5], *cursor, *reserved18, *icon, *badges[5];
} MatchSetupPanel;
extern MatchSetupPanel *D_00A7DEF8[];
extern void func_0099D530(void *icon), func_0099A2F0(void *badge);

s32 func_009E1FD0(void)
{
    s32 i;
    if (!D_00A7DEF8[0])
        return 0;
    func_001D7F10(D_00A7DEF8[0]->windows[0]);
    func_001D7F10(D_00A7DEF8[0]->windows[1]);
    func_001D7F10(D_00A7DEF8[0]->windows[2]);
    func_001D7F10(D_00A7DEF8[0]->windows[3]);
    func_001D7F10(D_00A7DEF8[0]->windows[4]);
    func_0099D530(D_00A7DEF8[0]->icon);
    i = 0;
    do {
        func_0099A2F0(D_00A7DEF8[0]->badges[i]);
        ++i;
    } while (i < 5);
    func_002DF960(D_00A7DEF8[0]->cursor);
    func_0099C7C0(D_00A7DEF8[0]);
    D_00A7DEF8[0] = 0;
    return 1;
}
