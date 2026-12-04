/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/training_card_selection.h"

#include "pes6/training_command_callbacks.h"
#include "pes6/training_menu_layers.h"
#include "pes6/training_scroll_view.h"

extern void *func_00CEB020(void);
extern void func_00CEB560(TrainingHandlerSlot *command), func_00CEB660(TrainingHandlerSlot *command),
    func_00CEB570(TrainingHandlerSlot *command), func_00CEB530(TrainingHandlerSlot *command);
extern CardSelectionGrid *func_002ED380(s32 instance, s32 mode, const WidgetPosition *origin);
extern void func_00CEB320(void);

void func_00CEB100(void)
{
    WidgetPosition origin = { -245.0f, -139.0f, 0.0f, 0.0f };
    s32 layers[2] = { 0, 1 };

    func_00CE4030(func_00CEB020(), &D_003E7E1C->layers, 2, layers, 0);
    func_00CE9F00(2, 14, func_00CEB560);
    func_00CE9F00(2, 0, func_00CEB660);
    func_00CE9F00(2, 1, func_00CEB570);
    func_00CE9F00(2, 10, func_00CEB530);
    func_00CE9F00(2, 11, func_00CEB530);

    func_00CE9E80(14, func_00CE4EB0());
    func_00CE9E80(0, func_00CE4EB0());
    func_00CE9E80(1, func_00CE4EB0());
    func_00CE9EC0(0, func_00CE4EB0());
    func_00CE9EC0(1, func_00CE4EB0());
    func_00CE9EC0(6, func_00CE4EB0());
    func_00CE9EC0(7, func_00CE4EB0());
    func_00CE9EC0(4, func_00CE4EB0());
    func_00CE9EC0(5, func_00CE4EB0());
    func_00CE9F00(1, 8, 0);
    func_00CE9F00(1, 9, 0);

    if (!D_00CFFCFC.grid) {
        D_00CFFCFC.grid = func_002ED380(2, 0, &origin);
        func_002EC3D0(D_00CFFCFC.grid, 1, 0);
        func_00CEB320();
        func_002EC3C0(D_00CFFCFC.grid);
    }
    func_00CE3BF0(&D_003E7E1C->layers);
    D_00CFFCFC.result = 0;
}
