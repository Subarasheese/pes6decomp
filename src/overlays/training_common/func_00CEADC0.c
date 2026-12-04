/* compiler: mwcc-3.0.1b198 */
#include "pes6/training_card_selection.h"
#include "pes6/training_menu_layers.h"
#include "pes6/training_scroll_view.h"

extern s32 D_00CFFCE8[];
extern s32 D_00CFFCF0[];
extern s32 func_002ED370(CardSelectionGrid *grid);
extern void func_00CE70E0(void), func_00CE4BB0(void), func_00CE3AD0(TrainingMenuLayers *layers);
extern void func_001D7D60(void *widget, u8 visible);

s32 func_00CEADC0(void)
{
    u16 id;
    if (!D_00CFFCE8[0])
        D_00CFFCE8[1] = 0;
    if (D_00CFFCE8[0]) {
        D_00CFFCE8[1] = 1;
        D_00CFFCE8[0] = 0;
    }
    if (!D_00CFFCE8[1] && !D_00CFFCF0[0])
        D_00CFFCFC.result = func_002ED370(D_00CFFCFC.grid);
    D_00CFFCF0[0] = 0;
    func_002EC3C0(D_00CFFCFC.grid);
    if (trainingCardIsSpecial()) {
        D_00CFFCFC.selectedId = TRAINING_CARD_SPECIAL_ID;
    } else if (trainingCardIsLocked()) {
        D_00CFFCFC.selectedId = 0xffff;
    } else {
        id = func_002EBF80(D_00CFFCFC.grid);
        if (D_00CFFCFC.selectedId != id) {
            TrainingScrollView *view;
            D_00CFFCFC.selectedId = id;
            view = func_00CE4EB0();
            func_001D7CE0(view->widget, &view->origin);
            func_00CE70E0();
            func_00CE4BB0();
        }
        D_00CFFCFC.selectedId = id;
    }
    func_00CE3AD0(&D_003E7E1C->layers);
    if (trainingCardIsLocked()) {
        func_001D7D60(func_00CE3CD0(&D_003E7E1C->layers, 0), 1);
        func_001D7D60(func_00CE3CD0(&D_003E7E1C->layers, 1), 0);
    } else {
        func_001D7D60(func_00CE3CD0(&D_003E7E1C->layers, 0), 0);
        func_001D7D60(func_00CE3CD0(&D_003E7E1C->layers, 1), 1);
    }
    return D_00CFFCFC.result;
}
