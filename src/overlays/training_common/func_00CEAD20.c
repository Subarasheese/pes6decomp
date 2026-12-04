/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_card_selection.h"

#include "pes6/training_menu_layers.h"

extern void func_00CEB400(void), func_00CE3F00(TrainingMenuLayers *layers);

void func_00CEAD20(void)
{
    if (D_00CFFCFC.grid) {
        func_002ED130(D_00CFFCFC.grid);
        D_00CFFCFC.grid = 0;
    }
    func_00CEB400();
    func_00CE3F00(&D_003E7E1C->layers);
}
