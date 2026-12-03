/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_list.h"

extern const PadHint D_00CB5DE0;
extern const PadHint D_00CB5DEC;
extern const PadHint D_00CB5DF8;

static const PadHintRow editHints[3] = {
    { &D_00CB5DE0 },
    { &D_00CB5DEC },
    { &D_00CB5DF8 },
};
extern const s32 D_00CB5E1C[];

void func_00BA6160(void)
{
    PadHintRow rows[3];
    PadHintList list;

    list.rows = rows;
    rows[0] = editHints[0];
    rows[1] = editHints[1];
    rows[2] = editHints[2];
    list.count = D_00CB5E1C[0];
    func_001B9E30(&list);
}
