/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_submission.h"

extern void func_00BFD1F0(void), func_00BFC440(s32 mode), func_00BFC1B0(void);
extern void func_00BFBFE0(void), func_00BFBB00(void);

void func_00BFEC60(void) {
    submitMatchEvent(7, MATCH_EVENT_PLAYER_NONE, MATCH_EVENT_PLAYER_NONE, 1,
                     MATCH_EVENT_DEFAULT_PAYLOAD);
    func_00BFD1F0();
    func_00BFC440(5);
    func_00BFC1B0();
    func_00BFBFE0();
    func_00BFBB00();
}
