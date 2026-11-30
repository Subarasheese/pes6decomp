/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_list.h"

typedef struct { PadHintRow rows[1]; } EditHintRows;
extern EditHintRows D_003E7D9C;
extern s32 D_00CB5D9C[];

void func_00BA6220(void)
{
    EditHintRows selected = D_003E7D9C;
    PadHintList list;

    list.rows = selected.rows;
    list.count = D_00CB5D9C[0];
    func_001B9E30(&list);
}
