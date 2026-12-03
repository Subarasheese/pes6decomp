/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s32 active;
    u8 side, reserved05[0x0a], phase, reserved10[0x100 - 0x10];
    u8 panel[2][0x40];
} FormationPanelSequence;
extern u8 func_008C8610(void);
extern s32 func_008C8980(FormationPanelSequence *sequence);
extern void func_008C8D20(FormationPanelSequence *sequence), func_008E2A40(void *panel);
extern void func_008D8F10(u8 side, u32 mode);

s32 func_008C8B70(FormationPanelSequence *sequence)
{
    if (!sequence->active)
        return 0;
    switch (sequence->phase) {
    case 1:
        sequence->phase = func_008C8610();
        if (sequence->phase)
            break;
        /* fall through */
    case 0:
        if (func_008C8980(sequence))
            sequence->phase = 2;
        break;
    case 2:
        if (func_008C8610() != 3)
            break;
        sequence->phase = 3;
        /* fall through */
    case 3:
        func_008E2A40(sequence->panel[0]);
        func_008E2A40(sequence->panel[1]);
        /* fall through */
    case 4:
        func_008C8D20(sequence);
        break;
    }
    func_008D8F10(sequence->side, 0);
    return 1;
}
