#ifndef PES6_MATCH_RATING_EVENTS_H
#define PES6_MATCH_RATING_EVENTS_H

#include "pes6/match_event_weights.h"
#include "pes6/match_player_ratings.h"

typedef struct {
    MatchEvent *first, *last;
    s32 kind;
    f32 value;
} ClassifiedMatchEvent;
typedef struct {
    MatchEvent *first, *last, *current;
} MatchRatingCursor;
typedef char check_classified_match_event_size[sizeof(ClassifiedMatchEvent) == 16 ? 1 : -1];
typedef char check_match_rating_cursor_size[sizeof(MatchRatingCursor) == 12 ? 1 : -1];
typedef char check_weighted_match_events_size[sizeof(WeightedMatchEvents) == 0x304 ? 1 : -1];
extern MatchRatingCursor D_00CCB988, *D_003EA7F8;
extern WeightedMatchEvents D_00CCB040;
extern MatchEvent *func_00C137C0(MatchEvent *event), *func_00C137D0(s32 index),
    *func_00C13810(void);
extern s32 func_00C132D0(MatchEvent *last, MatchEvent *first);
extern void func_00C4F240(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last);
extern void func_00C4FFA0(MatchEvent *first, MatchEvent *last), func_00C4FF80(void);
extern void func_00C4F9B0(ClassifiedMatchEvent *event);
extern void func_00C221A0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last);
extern void func_00C57C90(WeightedMatchEvents *list, MatchEvent *event);
extern void func_00C590B0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last),
    func_00C57BC0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last);
extern void func_00C57220(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last),
    func_00C58560(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last);
extern void func_00C57430(WeightedMatchEvents *list, MatchEvent *event, MatchEvent *last,
                          f32 scale),
    func_00C57680(WeightedMatchEvents *list, MatchEvent *event, MatchEvent *last, f32 scale),
    func_00C578F0(WeightedMatchEvents *list, MatchEvent *event, MatchEvent *last, f32 scale);
extern void func_00C58BE0(WeightedMatchEvents *list, MatchEvent *event, MatchEvent *last,
                          f32 scale),
    func_00C58E40(WeightedMatchEvents *list, MatchEvent *event, MatchEvent *last, f32 scale);
extern MatchEvent *func_00C587F0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last,
                                 f32 scale);

#endif
