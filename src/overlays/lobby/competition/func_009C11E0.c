/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_text_form.h"
#include "pes6/lobby_input_layout.h"

extern void *func_0081D850(void *resource, s32 group, s32 x, s32 y, s32 option);
const char D_00A02C20[8] = " ";
const char D_00A02C28[9] = "********";
s32 D_009FF870[5] = {0, 1, 2, 3, 4};
u16 D_009FF888[5] = {0, 1, 2, 3, 4};
s32 func_009C11E0(LobbyTextForm *form, void *resource) {
    void *widget;
    s32 i;
    if (!form || !resource)
        return 4;
    form->panel = func_0081D850(resource, 0, 0, 0, 0);
    form->cursor = func_002DFC30(3);
    form->cursorEnabled = 1;
    if (!form->panel || !form->cursor)
        return 4;
    form->labels[0] = func_001D6E70(form->panel, 5, D_00A02C20);
    form->labels[1] = func_001D6E70(form->panel, 6, D_00A02C28);
    form->labels[2] = func_001D6E70(form->panel, 7, D_00A02C28);
    form->labels[3] = func_001D6E70(form->panel, 8, D_00A02C28);
    func_0081D920(form->labels[3]);
    if (!form->labels[0] || !form->labels[1] || !form->labels[2] || !form->labels[3])
        return 4;
    for (i = 0; i < 5; i++) {
        if (i == 4) {
            const char *text = func_001F08B0(form->mode == 1 ? 0x2c00a0 : 0x2c0099);
            if (text)
                form->choiceWidgets[i] = func_0099B690(form->panel, D_009FF870[i], text);
        } else
            form->choiceWidgets[i] = func_0099B690(form->panel, D_009FF870[i]);
    }
    widget = func_001D7F90(resource);
    func_001D7E40(widget, 1);
    for (i = 0; i < 5; i++) {
        func_001D7A20(widget, &form->anchors[i], D_009FF888[i]);
        form->depths[i] = func_001D79A0(widget, D_009FF888[i]);
    }
    func_001D7F10(widget);
    func_002DF0A0(form->cursor, form->anchors);
    func_002DF6E0(form->cursor, form->depths[0]);
    return 0;
}
