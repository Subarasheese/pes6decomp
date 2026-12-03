/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_list.h"

typedef struct { PadHintRow rows[1]; } EditHintRows;
extern EditHintRows D_003E7DA4;
extern s32 D_00CB5E4C[];

void func_00BA60E0(void)
{
    EditHintRows selected = D_003E7DA4;
    PadHintList list;

    list.rows = selected.rows;
    list.count = D_00CB5E4C[0];
    func_001B9E30(&list);
}
