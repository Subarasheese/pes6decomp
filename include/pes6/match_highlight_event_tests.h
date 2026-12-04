#ifndef PES6_MATCH_HIGHLIGHT_EVENT_TESTS_H
#define PES6_MATCH_HIGHLIGHT_EVENT_TESTS_H

#include "pes6/match_event_search.h"

typedef struct {
    f32 x;
    u8 reserved04[0x18];
    s32 flags;
} MatchAIState;

extern s32 func_00370320(void *);
extern s32 func_003702E0(const MatchAIState *);
extern s32 func_00370290(void *);
extern s32 func_0036FE60(void *);
extern s32 func_00370260(f32 *);
extern s32 func_00370230(f32 *);
extern s32 func_003701D0(void *);
extern s32 func_003701A0(const u16 *);
extern s32 func_00370170(f32 *);
extern s32 func_003700A0(f32 *);
extern s32 func_0036FE20(const s32 *);
extern s32 func_00370090(s32 *);
extern s32 func_00370060(f32 *);
extern s32 func_00370030(f32 *);
extern s32 func_00C5E2B0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5E140(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5DFD0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5DE20(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5DB10(MatchEvent *, MatchEvent *, s32, s32 (*)(const MatchAIState *));
extern s32 func_00C5DAF0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5D5B0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5D4D0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5D1F0(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5CB00(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5C970(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5C690(MatchEvent *, MatchEvent *, s32, s32 (*)(void *));
extern s32 func_00C5C590(MatchEvent *, MatchEvent *, s32, s32 (*)(const u16 *));
extern s32 func_00C5C460(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5C340(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5C070(MatchEvent *, MatchEvent *, s32, s32 (*)(const s32 *));
extern s32 func_00C5BF80(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5BEE0(MatchEvent *, MatchEvent *, s32, s32 (*)(s32 *));
extern s32 func_00C5BDC0(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5BC90(MatchEvent *, MatchEvent *, s32, s32 (*)(f32 *));
extern s32 func_00C5B9F0(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B830(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B610(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B930(MatchEvent *, MatchEvent *, s32);
extern s32 func_00C5B730(MatchEvent *, MatchEvent *, s32);

extern s32 func_002C1FD0(MatchEvent *, MatchEvent *, s32 group, s32 type);
extern MatchEvent *func_002C1DD0(MatchEvent *, MatchEvent *, s32 group, s32 type, s32 index);
extern MatchEvent *func_00C135B0(MatchEvent *, const u8 *types, s32 count);
extern const u8 D_00CB3450[];
extern const s32 D_00CB3468[];
extern f32 func_00C18AC0(u16 first, u16 second);

static inline s32 testPreviousHighlight(MatchEvent *first, MatchEvent *last, s32 actor,
                                        s32 (*test)(f32 *), s32 useDistance) {
    s32 found = 0;
    if (first != NO_EVENT && last != NO_EVENT) {
        s32 occurrences = func_002C1FD0(first, last, actor, 0x24);
        s32 index = occurrences;
        if (occurrences) {
            s32 count = D_00CB3468[0];
            do {
                MatchEvent *event = func_002C1DD0(first, last, actor, 0x24, index);
                MatchEvent *previous;
                f32 value;
                if (event == NO_EVENT)
                    break;
                previous = func_00C135B0(event, D_00CB3450, count);
                if (previous == NO_EVENT)
                    break;
                if (useDistance) {
                    value = func_00C18AC0(func_00C13280(previous)->value.packedPosition,
                                          func_00C13280(event)->value.packedPosition);
                } else {
                    value = (f32)((const MatchEventParameters *)func_00C13280(previous))->parameter07;
                }
                if (test(&value)) {
                    found = 1;
                    break;
                }
            } while (--index);
        }
    }
    return found;
}

#endif
