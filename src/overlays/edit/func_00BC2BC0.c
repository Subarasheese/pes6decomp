/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/edit_selection.h"

typedef union {
    u8 changed[4];
    void *resource;
} EditPanelWord;

/* The first word holds the change flags, followed by two resources and two decorations. */
extern EditPanelWord D_00CE4E70[5];
extern u8 D_00CE4E71[];
extern void *D_00CE4E84[], *D_00CE4E88[];
extern void func_00BA5D90(void), func_002E33D0(void *resource), func_001EDD90(void *decoration);
extern void func_002DF960(void *widget), func_00BC7280(void **resource);
extern s32 func_00B90090(s32 model, s32 option);
extern void func_00BC3910(s32 model);
extern void *func_00BC1EA0(void);
extern void func_00BC3030(s32 model, void *settings), func_00BC2CE0(s32 model, void *settings);

void func_00BC2BC0(EditSelection *record) {
    s32 i, model;
    EditPanelWord *slot;
    void *settings;

    if (func_00B91390(record)) {
        func_00BA5D90();
        for (i = 0, slot = D_00CE4E70; i < 2; ++i, ++slot) {
            func_002E33D0(slot[1].resource);
            func_001EDD90(slot[3].resource);
        }
        func_002DF960(D_00CE4E84[0]);
        func_00BC7280(D_00CE4E88);
    } else {
        model = record->subject.model;
        if (func_00B90090(model, 0x11))
            func_00BC3910(model);
        if (record->apply) {
            settings = func_00BC1EA0();
            if (D_00CE4E70[0].changed[0])
                func_00BC3030(model, settings);
            if (D_00CE4E71[0])
                func_00BC2CE0(model, settings);
        }
        D_00CE4E70[0].changed[0] = 0;
        D_00CE4E71[0] = 0;
        return;
    }
}
