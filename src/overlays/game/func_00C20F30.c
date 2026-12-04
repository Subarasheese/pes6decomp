/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"

extern s32 func_001520F0(void), func_001520C0(void), func_00C12A80(u8 kind);
extern s32 D_003E7ACC, D_003E7AD0;
extern s32 func_00C13230(MatchEvent *event);
extern void func_00C21050(u32, f32, f32, f32), func_00C21800(WeightedMatchEvents *list);
extern void *memset(void *dest, int value, unsigned int size);

void func_00C20F30(void) {
    s32 state = func_001520F0();
    s32 phase = func_001520C0();
    if (!state && D_003E7ACC && !D_003E7AD0) {
        MatchEvent *latest = func_00C13810();
        PlayerRatings *ratings = &D_00CCAF80;
        u8 kind = match_event_kind(latest);
        s32 ready = 0;
        if (func_00C12A80(kind))
            ready = 1;
        if (ready == 1) {
            MatchEvent *first = func_00C137C0(func_00C137D0(ratings->lastEvent));
            memset(&D_00CCB040, 0, sizeof(D_00CCB040));
            func_00C221A0(&D_00CCB040, first, latest);
            func_00C21800(&D_00CCB040);
            ratings->lastEvent = func_00C13230(latest);
            func_00C21050(20, 60.0f, 0.0f, 1.0f);
        }
    }
    D_003E7ACC = state;
    D_003E7AD0 = phase;
}
