#ifndef PES6_MATCH_PRESENTATION_H
#define PES6_MATCH_PRESENTATION_H

#include "types.h"
typedef struct Presentation Presentation;
struct Presentation {
    s32 (*next)(Presentation *);
    u8 reserved[0x14];
    void *work;
};
typedef struct {
    u8 reserved00[0x24];
    s32 selection;
} PresentationSelection;

extern void func_002D4BE0(s32 index);
extern void func_00305E60(Presentation *, s32 (*)(Presentation *));

#endif
