/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_selection_list.h"
#include "pes6/training_challenge_state.h"

extern s32 func_002630F0(void), func_00CED470(void *group);

void func_00CE8B70(void)
{
    void *group;
    s32 i;
    s32 value;
    group = D_003E7E28->group;
    for (i = 0; (u32)i < 12; ++i)
        func_001DF7B0(D_003E7E28->labels[i]);
    func_00CED470(group);
    func_001C48E8(D_003E7E28->labels, 0, sizeof(D_003E7E28->labels));
    if (func_002630F0() && func_00CDCD70()->slot == 5) {
        for (i = 0; i < D_003E7E28->count / 2; ++i) {
            value = D_003E7E28->values[i];
            D_003E7E28->values[i] = D_003E7E28->values[D_003E7E28->count - i - 1];
            D_003E7E28->values[D_003E7E28->count - i - 1] = value;
        }
    }
}
