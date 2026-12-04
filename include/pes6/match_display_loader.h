#ifndef PES6_MATCH_DISPLAY_LOADER_H
#define PES6_MATCH_DISPLAY_LOADER_H

#include "pes6/match_resource_list.h"
#include "pes6/widget_color.h"

typedef struct {
    s32 phase;
    u32 mode;
    MatchLoadRecord *records;
    s32 count;
    u8 reserved10[4];
    s32 *resourceIds, resourceCount;
    WidgetColor color;
    s32 resource;
} MatchLoader;

typedef char check_match_loader_size[sizeof(MatchLoader) == 0x24 ? 1 : -1];

extern MatchLoader *D_003E9FBC;
extern void func_0035A5B0(void), func_0035A6F0(u32 mode);
extern s32 func_0035A410(void), func_0035A7D0(void);

#endif
