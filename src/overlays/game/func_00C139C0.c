/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"
#include "pes6/match_lineup_statistics.h"

extern void *D_003EA7C0;
extern void func_00C13B60(StatListeners *listeners);

void func_00C139C0(void) {
    MatchEventBuffer *buffer = &D_00CBFAA0;
    func_00C13B60((StatListeners *)buffer->listeners);
    buffer->used = 0;
    buffer->count = 0;
    D_003EA7C0 = 0;
}
