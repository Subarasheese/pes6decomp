/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_load_steps.h"
typedef struct {
    u8 reserved00[3], mode, enabled, reserved05[11];
    u8 *display;
} MatchDisplayState;
typedef struct {
    MatchDisplayState *state;
} MatchDisplay;
extern MatchDisplay *D_00CBD7B0[];
extern void func_0027B2E0(void *object);

s32 func_00BF8C50(void) {
    MatchDisplayState *state = D_00CBD7B0[0]->state;
    func_0027B2E0(state);
    *state->display = 0;
    state->mode = 0;
    state->enabled = 1;
    return 1;
}
