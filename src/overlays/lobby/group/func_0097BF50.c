/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_message_browser.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0093F650(void);
extern s32 func_00824B70(void);
extern void func_009B9E70(void);
extern void func_009B9E90(void);
extern s32 func_009B9E20(void);
extern u8 func_0081EB20(void);
extern u8 func_0081EAE0(void);
extern s32 func_0081EB60(s32 direction);
extern s32 func_0081EC20(s32 button);
extern void SD_call(u32 sound);

void func_0097BF50(void) {
    s32 count = func_0093F650();
    u8 horizontal, vertical;
    func_00824B70();
    horizontal = func_0081EB20();
    vertical = func_0081EAE0();
    if (!messageBrowserClosed()) {
        func_009B9E90();
        if (!func_009B9E20())
            return;
        if (count) {
            if (func_0081EC20(0x4000)) {
                func_009B9E70();
                setMessageStage(4);
            } else if (horizontal || vertical) {
                func_009B9C90(horizontal, vertical);
            } else if (func_0081EB60(0x10)) {
                func_009B9D60(0x10);
            } else if (func_0081EB60(0x40)) {
                func_009B9D60(0x40);
            } else if (func_0081EC20(0x1000)) {
                SD_call(0x84008401);
                setMessageStage(5);
            }
        } else {
            if (func_0081EC20(0x1000)) {
                SD_call(0x84008401);
                setMessageStage(5);
            }
        }
    } else {
        setMessageStage(5);
    }
}
