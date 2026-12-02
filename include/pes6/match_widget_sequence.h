#ifndef PES6_MATCH_WIDGET_SEQUENCE_H
#define PES6_MATCH_WIDGET_SEQUENCE_H

#include "pes6/heap.h"
#include "pes6/match_resource_list.h"

typedef struct {
    void *request;
    MatchLoadRecord *records;
    s32 recordCount;
    s32 stages[6], stage;
    MatchResourceSpec *entries;
    s32 count;
    u32 completed;
    u8 reserved34[36];
} MatchWidgetSequence;

typedef char check_match_widget_sequence_size[sizeof(MatchWidgetSequence) == 0x58 ? 1 : -1];

extern MatchWidgetSequence *D_003EA884;
extern MatchResourceSpec D_00CA8850[6];
extern u8 D_00591BD1[];
extern s32 func_002D5440(void), func_002D5410(void);
extern s32 func_00C862E0(void), func_00C86220(void), func_00C86160(void), func_00C86070(void);
extern s32 func_00C868B0(void), func_00C86930(void);

static inline void allocateWidgetSequence(void)
{
    if (!D_003EA884) {
        MatchWidgetSequence *work;
        func_002D5440();
        work = Pes6Heap_Alloc(1, sizeof(*work));
        if (work) {
            work->entries = D_00CA8850;
            work->count = sizeof(D_00CA8850) / sizeof(D_00CA8850[0]);
        }
        D_003EA884 = work;
    }
}

static inline s32 lookupMatchWidgetResource(const s32 *resources)
{
    s32 index = func_002D5410();
    if (!index) {
        s32 fallback = D_00591BD1[0];
        fallback = fallback > 15 ? 15 : fallback < 0 ? 0 : fallback;
        return resources[fallback];
    }
    return resources[index];
}

#endif
