#ifndef PES6_PRESENTATION_CHECKS_H
#define PES6_PRESENTATION_CHECKS_H

#include "types.h"

typedef struct PresentationChecks PresentationChecks;
typedef s32 (*PresentationTest)(PresentationChecks *);
struct PresentationChecks {
    s32 count;
    s32 reserved;
    PresentationTest checks[8];
    u8 reserved28[0x2F];
    u8 flag57;
    PresentationTest next;
};

static inline void addCheck(PresentationChecks *ctx, PresentationTest test) {
    if (ctx->count < 8) {
        s32 i = 0;
        do {
            if (!ctx->checks[i]) {
                ctx->checks[i] = test;
                ++ctx->count;
                break;
            }
            ++i;
        } while (i < 8);
    }
}

s32 func_00303F90(PresentationChecks *ctx);

#endif
