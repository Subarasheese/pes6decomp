/* compiler: mwcc-3.0.1b151 */
#pragma opt_pointer_analysis off
#include "pes6/match_event_index.h"

void func_00C12EB0(void) {
    MatchEventBuffer *buffer = matchEventIndexBuffer();
    s32 i;
    u16 used = 0;
    s32 count = buffer->count;
    for (i = 0; i < count; ++i) {
        MatchEvent *entry = &buffer->entries[i];
        const u8 *data;
        entry->stamp = used;
        data = buffer->data + entry->stamp;
        entry->kind = data[0];
        if (!eventHasNoPlayer(data[0]))
            entry->player = data[1];
        else
            entry->player = 255;
        used += buffer->eventSize[entry->kind];
    }
    for (; i < EVENT_COUNT; ++i) {
        buffer->entries[i].stamp = 0;
        buffer->entries[i].kind = 0;
    }
}
