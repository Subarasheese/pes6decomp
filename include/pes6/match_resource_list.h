#ifndef PES6_MATCH_RESOURCE_LIST_H
#define PES6_MATCH_RESOURCE_LIST_H

#include "pes6/ui_resource_release.h"
#include "pes6/heap.h"

typedef UiResourceEntry MatchLoadRecord;

typedef struct {
    s32 tag, resource;
    s32 (*lookup)(void);
    s8 option;
    u16 type;
} MatchResourceSpec;

typedef char check_match_load_record_size[sizeof(MatchLoadRecord) == 12 ? 1 : -1];
typedef char check_match_resource_spec_size[sizeof(MatchResourceSpec) == 16 ? 1 : -1];

extern s32 func_001B93D0(MatchLoadRecord *records, s32 count);
extern void func_001B94C0(MatchLoadRecord *records, s32 count);
extern s32 func_001B9600(MatchLoadRecord *records, s32 count);
extern void func_001B9610(MatchLoadRecord *records, s32 count);

typedef struct {
    MatchLoadRecord *records;
    s32 count, stage;
} MatchLoadJob;
static inline void freeMatchLoadJob(MatchLoadJob *job) {
    if (job)
        Pes6Heap_Free(job);
}
extern s32 func_001B9690(MatchLoadJob *job);
#endif
