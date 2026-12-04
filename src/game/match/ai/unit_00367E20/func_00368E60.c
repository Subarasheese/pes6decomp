/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_score_event.h"
#include "pes6/match_highlights.h"
#include "pes6/match_rating_events.h"

extern u8 func_00C22090(WeightedMatchEvents *events);
extern u8 func_00C18D20(u8 id);

static inline s32 sameEventActor(MatchEvent *event, const u8 *actor) {
    u8 eventActor = func_00C132B0((u8 *)event);
    return *actor == eventActor;
}

s32 func_00368E60(u8 *actor, s32 *relation, MatchEvent *first, MatchEvent *last, s32 clip) {
    WeightedMatchEvents events;
    MatchEvent *event;
    if (first == NO_EVENT || last == NO_EVENT)
        return 0;
    func_00C221A0(&events, first, last);
    *actor = func_00C22090(&events);
    event = func_00C59D90(clip);
    switch (D_00CBD3B0[(u8)clip].kind) {
    case 0:
        if (func_00BC8B90(clip)) {
            *relation = 1;
        } else if (*actor == (u8)func_00C18D20(D_00CBD3B0[(u8)clip].secondActor)) {
            *relation = 4;
        } else if (event != NO_EVENT && sameEventActor(event, actor)) {
            *relation = 2;
        } else {
            *relation = 0;
        }
        break;
    default:
        if (event != NO_EVENT && sameEventActor(event, actor))
            *relation = 3;
        else
            *relation = 0;
        break;
    }
    return 1;
}
