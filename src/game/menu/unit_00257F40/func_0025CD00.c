/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_layers.h"

extern EditDisplayLayer D_0058CFFC[];

void func_0025CD00(s32 layer, u8 mask)
{
    func_001EF900(D_0058CFFC[layer].widget, mask);
}
