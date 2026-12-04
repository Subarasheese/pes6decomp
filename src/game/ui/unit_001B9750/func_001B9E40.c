/* compiler: mwcc-3.0.1b198 */
#include "pes6/scroll_help.h"
#include "pes6/menu_commands.h"
#include "pes6/pad_hint_settings.h"
extern void func_002F5B30(u8 *widget, const WindowBounds *bounds);
extern void func_002F5FF0(u8 *widget, const PadHintList *list),
    func_002F5E70(u8 *widget, const PadHintList *list), func_002F5940(u8 *widget);
extern u8 *func_002F6380(s32 mode);
extern void func_001BC210(void), SD_call(u32 id);
u32 D_00398458[] = {0x8400f803, 0x84028400, 0x84028400};
const char D_003D1690[] = "mnScrollHelpSetSub";
void func_001B9E40(const PadHintList *list, s32 replace) {
    if (list) {
        if (D_005247A0[0].widget == 0) {
            D_005247A0[0].widget = func_002F6380(23);
            if (D_005247A0[0].hasMode)
                func_002F5BF0(D_005247A0[0].widget, D_005247A0[0].mode);
            if (D_005247A0[0].hasBounds) {
                func_002F5B30(D_005247A0[0].widget, &D_005247A0[0].bounds);
                D_005247A0[0].hasBounds = 0;
            }
            if (replace)
                func_002F5E70(D_005247A0[0].widget, list);
            else
                func_002F5FF0(D_005247A0[0].widget, list);
            func_002F5940(D_005247A0[0].widget);
            func_001BC300();
            func_001BC210();
            func_001BC3D0(D_005247A0[0].page, 0, 1, func_001BA310);
            func_001BC3D0(D_005247A0[0].page, 1, 1, func_001BA2E0);
            if (D_005247A0[0].commandSet == 1) {
                func_001BC3D0(D_005247A0[0].page, 5, 0, func_001BA290);
            } else if (D_005247A0[0].commandSet == 2) {
                func_001BC3D0(D_005247A0[0].page, 6, 0, func_001BA290);
            } else {
                func_001BC3D0(D_005247A0[0].page, 6, 0, func_001BA290);
                func_001BC3D0(D_005247A0[0].page, 13, 0, func_001BA290);
            }
            D_005247A0[0].process = Pes6Process_Create(func_001BA100, mnScrollHelpSetSub,
                                                       func_001BA070, 0, 0, D_003D1690);
            func_001BBC50(D_005247A0[0].process);
            SD_call(D_00398458[D_005247A0[0].commandSet]);
        } else {
            func_002F5FF0(D_005247A0[0].widget, list);
        }
        D_005247A0[0].resumeOnClose = 0;
    }
}
