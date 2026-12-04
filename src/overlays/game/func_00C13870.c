/* compiler: mwcc-3.0.1b151 */
#pragma opt_pointer_analysis off
#include "pes6/match_event_index.h"
#include "pes6/match_lineup_statistics.h"

typedef union {
    struct {
        u8 kind, player, rest[14];
    } fields;
    f32 values[4];
} EventPayload;

void func_00C13870(const void *data) {
    const EventPayload *source = data;
    MatchEventBuffer *buffer = matchEventIndexBuffer();
    u32 address = (u32)(buffer->data + buffer->used);
    s32 space = buffer->count < EVENT_COUNT - 1;
    if (space)
        space = address + sizeof(*source) < (u32)&buffer->used;
    if (space && source) {
        EventPayload *dest = (EventPayload *)address;
        MatchEvent *entry;
        *dest = *source;
        entry = &buffer->entries[buffer->count];
        entry->stamp = buffer->used;
        entry->kind = source->fields.kind;
        if (!eventHasNoPlayer(source->fields.kind))
            entry->player = source->fields.player;
        else
            entry->player = 255;
        ++buffer->count;
        buffer->used += buffer->eventSize[source->fields.kind];
        func_00C13AB0((StatListeners *)buffer->listeners, 0, entry);
    }
}
