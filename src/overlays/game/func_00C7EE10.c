/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_timed_cue.h"

void func_00C7EE10(void)
{
    s32 phase, done, update;
    done = 0;
    phase = D_00CCC040[0].phase;
    update = 0;
    switch (phase) {
    case 0: {
        s32 requested = 0;
        if (D_00CCC040[0].requested)
            requested = 1;
        if (requested) {
            func_002D5630(&D_00CCC040[0].timer, 60);
            func_00C932C0();
            update = 1;
            phase++;
            D_00CCC040[0].started = 1;
        }
        break;
    }
    case 1:
        if (func_002D55B0(&D_00CCC040[0].timer) == 1 || D_00CCC040[0].stopping)
            update = 1;
        if (update)
            phase++;
        update = 1;
        break;
    case 2:
        if (D_00CCC040[0].started)
            func_00C931C0();
        phase++;
        /* fall through */
    default:
        done = 1;
        break;
    }
    D_00CCC040[0].phase = phase;
    if (update)
        func_00C8B230();
    if (done) {
        func_00C88E50(0x12);
        if (D_003EA86C)
            D_003EA86C = 0;
    }
}
