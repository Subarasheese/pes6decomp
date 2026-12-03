/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_list.h"

extern const PadHint D_00CB5DA0;
extern const PadHint D_00CB5DAC;
extern const PadHint D_00CB5DB8;

static const PadHintRow editHints[3] = {
    { &D_00CB5DA0 },
    { &D_00CB5DAC },
    { &D_00CB5DB8 },
};
extern const s32 D_00CB5DDC[];

void func_00BA61C0(void)
{
    PadHintRow rows[3];
    PadHintList list;

    list.rows = rows;
    rows[0] = editHints[0];
    rows[1] = editHints[1];
    rows[2] = editHints[2];
    list.count = D_00CB5DDC[0];
    func_001B9E30(&list);
}
