/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"

extern void *func_001C4730(void *dest, const void *source, u32 size);

u8 *func_00C12D80(u8 *source) {
    MatchEventBuffer *buffer = &D_00CBFAA0;
    if (source) {
        func_001C4730(buffer->data, source, sizeof(buffer->data));
        source += sizeof(buffer->data);
        func_001C4730(buffer->eventSize, source, sizeof(buffer->eventSize));
        source += sizeof(buffer->eventSize);
    }
    return source;
}
