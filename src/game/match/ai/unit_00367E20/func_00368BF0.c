/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_event_statistics.h"

extern s32 func_002C4580(f32 position[3], MatchEvent *event);
extern u8 func_002C3B60(MatchEvent *first, MatchEvent *last);
extern void *func_001C48E8(void *dst, s32 value, u32 size);

s32 func_00368BF0(u32 *flags, u8 *side, u8 *slot, s32 clip, MatchEvent *first, MatchEvent *last) {
    f32 position[3];
    s32 actor, selected;
    MatchEvent *event;
    u8 kind;

    event = func_00C59D90(clip);
    if (event != NO_EVENT) {
        func_002C4580(position, event);
        kind = func_00C13280(event)->subtype;
        actor = (u8)func_00C132B0((u8 *)event);
        *side = (actor >> 5) & 1;
        *slot = actor & 31;
        if (func_00C13280(event)->flags & 4)
            *flags |= 0x2000;
    } else {
        actor = (u8)func_002C3B60(first, last);
        kind = 19;
        if (actor != 255) {
            *side = (actor >> 5) & 1;
            *slot = actor & 31;
        } else {
            *side = 255;
            *slot = 255;
        }
        func_001C48E8(position, 0, sizeof(position));
    }
    selected = (u8)kind == 2 || (u8)kind == 3 || (u8)kind == 12 || (u8)kind == 13;
    if (!(6937.0f >= position[0]) && position[0] < 9497.0f && selected)
        *flags |= 0x40;
    if (position[0] < 6937.0f && selected)
        *flags |= 0x80;
    if (selected)
        *flags |= 0x400;
    if ((u8)kind == 16 || (u8)kind == 11 || (u32)((u8)kind - 7) < 2)
        *flags |= 0x800;
    return 1;
}
