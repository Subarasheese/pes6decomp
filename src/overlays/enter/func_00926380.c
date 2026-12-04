/* compiler: mwcc-3.0.1b198 */
#pragma opt_loop_invariants off
#pragma inline_depth(16)
#include "pes6/entry_result_transition.h"

extern s32 func_00926DB0(void);
extern s32 func_00926B90(void);
extern s32 func_002D5870(void *transition);
extern s32 func_002D58A0(void *transition);
const s32 D_0092EE70[3] = { 3, 11, 20 };

extern s32 D_0092F780[];

static inline s32 *resultPhase(void) {
    return (s32 *)((u32)&D_0092F720[0].phase + entryResultOffset());
}

static inline s32 transitionDone(void *transition) {
    s32 done = 0;
    if (func_002D5870(transition) == 0)
        done = 1;
    return done;
}

static inline s32 nextResultRows(void) {
    u32 offset = entryResultOffset();
    s32 *cursor = (s32 *)((u32)&D_0092F720[0].cursor + offset);
    const s32 *count = (const s32 *)((u32)&D_0092F720[0].rowCount + offset);
    s32 more = 0;
    *cursor += RESULT_VISIBLE_ROWS;
    if (*cursor < *count)
        more = 1;
    return more;
}

static inline void applyPageFade(void *fade)
{
    s32 alpha = func_002D58A0(fade);
    setResultPageAlpha(alpha);
}

s32 func_00926380(void)
{
    s32 opacity;
    s32 done = 0;
    s32 phase = *(s32 *)((u8 *)D_0092F780 + entryResultOffset());
    switch (phase) {
    case 0:
        if (func_00926DB0() == 1)
            ++phase;
        /* fall through */
    case 1:
        func_002D5930(entryResultScreen()->transition, 255, 15);
        ++phase;
        break;
    case 2:
        if (transitionDone(entryResultScreen()->transition) == 1)
            ++phase;
        break;
    case 3:
        setResultPageVisible(1);
        ++phase;
        break;
    case 4:
        if (entryWaitReady(&entryResultScreen()->wait) == 1)
            ++phase;
        break;
    case 5:
        if (transitionDone(entryResultScreen()->pageTransition) == 1) {
            if (nextResultRows() == 1)
                ++phase;
            else
                phase = 20;
        }
        break;
    case 6:
        func_002D5930(entryResultScreen()->pageTransition, 0, 32);
        ++phase;
        break;
    case 7:
        if (transitionDone(entryResultScreen()->pageTransition) == 1)
            ++phase;
        break;
    case 8:
        if (func_00926B90() == 1)
            phase = 3;
        break;
    case 20:
        func_002D5930(entryResultScreen()->transition, 0, 15);
        ++phase;
        break;
    case 21:
        if (transitionDone(entryResultScreen()->transition) == 1)
            ++phase;
        break;
    case 22:
        setResultPageVisible(0);
        ++phase;
        break;
    default:
        done = 1;
        break;
    }
    *resultPhase() = phase;
    if (func_002D5870(entryResultScreen()->pageTransition) == 1) {
        u32 group;
        opacity = func_002D58A0(entryResultScreen()->pageTransition);
        for (group = 0; group < 3; ++group) {
            s32 row;
            for (row = 0; row < RESULT_VISIBLE_ROWS; ++row)
                func_001DF420(menuWidgetLabel(entryResultScreen()->labels, row + D_0092EE70[group]), (u8)opacity);
        }
        opacity = func_002D58A0(entryResultScreen()->pageTransition);
        if (entryResultScreen()->labelsOpen)
            func_001ED8F0(menuWidgetLabel(entryResultScreen()->labels, 0), (u8)opacity);
    }
    if (func_002D5870(entryResultScreen()->transition)) {
        applyPageFade(entryResultScreen()->transition);
    }
    return done;
}
