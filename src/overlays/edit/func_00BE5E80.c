/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "types.h"

typedef struct EditMenu EditMenu;
struct EditMenu {
    void (*draw)(EditMenu *menu);
    s32 (*update)(EditMenu *menu);
    u16 reserved08, selection;
};

extern s32 func_00BCF3A0(s32 buttons);
extern s32 func_00BF76E0(s32 selection);
extern s32 SD_call(u32 sound);
extern s32 func_00BE5DE0(EditMenu *menu);
extern s32 func_00BE5BF0(EditMenu *menu);
extern void func_00BE68F0(EditMenu *menu);
extern void func_00BF7670(s32 mode);
extern s32 func_00BF70A0(void);
extern void func_00BF7810(void);

s32 func_00BE5E80(EditMenu *menu)
{
    if (func_00BCF3A0(0x1000) && func_00BF76E0(menu->selection)) {
        SD_call(0x8c008005);
        menu->update = func_00BE5DE0;
        return 0;
    }
    if (func_00BCF3A0(0x4000))
        func_00BF7670(0);
    switch (func_00BF70A0()) {
    case 1:
        menu->update = func_00BE5BF0;
        func_00BF7810();
        break;
    case 2:
        menu->draw = func_00BE68F0;
        func_00BF7810();
        break;
    }
    return 0;
}
