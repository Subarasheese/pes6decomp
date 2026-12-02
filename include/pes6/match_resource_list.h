#ifndef PES6_MATCH_RESOURCE_LIST_H
#define PES6_MATCH_RESOURCE_LIST_H

#include "types.h"

typedef struct {
    s32 tag, resource;
    s8 option;
} MatchLoadRecord;

typedef struct {
    s32 tag, resource;
    s32 (*lookup)(void);
    s8 option;
    u16 type;
} MatchResourceSpec;

typedef char check_match_load_record_size[sizeof(MatchLoadRecord) == 12 ? 1 : -1];
typedef char check_match_resource_spec_size[sizeof(MatchResourceSpec) == 16 ? 1 : -1];

extern void func_001B92F0(MatchLoadRecord *records, s32 count),
    func_001B9630(MatchLoadRecord *records, s32 count);
extern s32 func_001B93D0(MatchLoadRecord *records, s32 count);
extern void func_001B94C0(MatchLoadRecord *records, s32 count);
extern s32 func_001B9600(MatchLoadRecord *records, s32 count);
extern void func_001B9610(MatchLoadRecord *records, s32 count);

#endif
