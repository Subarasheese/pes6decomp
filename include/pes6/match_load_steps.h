#ifndef PES6_MATCH_LOAD_STEPS_H
#define PES6_MATCH_LOAD_STEPS_H

#include "types.h"

typedef s32 (*MatchLoadStep)(void);
typedef struct MatchLoadNode {
    MatchLoadStep step;
    struct MatchLoadNode *next;
} MatchLoadNode;

enum { MATCH_LOAD_IDLE, MATCH_LOAD_WAITING, MATCH_LOAD_ADVANCED };

extern u8 D_00CBD7A0[];
extern MatchLoadStep D_00CBD7A4[];
extern MatchLoadNode *D_00CBD7A8[];
extern MatchLoadNode **D_00CBD7AC[];
extern void func_00153FA0(void *data);
extern s32 func_00BF8AC0(void);
extern s32 func_00BF8B10(void);
extern s32 func_00BF8B70(void);
extern s32 func_00BF8BC0(void);
extern s32 func_00BF8C10(void);
extern s32 func_00BF8C50(void);
extern s32 func_00BF8CA0(void);
extern s32 func_00BF8CC0(void);
extern s32 func_00BF90D0(void);
extern s32 func_00BF9100(void);
extern s32 func_00BF9160(void);
extern s32 func_00BF91D0(void);
extern s32 func_00BF92C0(void);
extern s32 func_00BF92F0(void);
extern s32 func_00BF9320(void);

static inline MatchLoadStep nextMatchLoadStep(void) {
    MatchLoadStep step = 0;
    MatchLoadNode *next;
    if (D_00CBD7A4[0])
        return D_00CBD7A4[0];
    if (D_00CBD7A8[0]) {
        step = D_00CBD7A8[0]->step;
        next = D_00CBD7A8[0]->next;
        func_00153FA0(D_00CBD7A8[0]);
        D_00CBD7A8[0] = next;
    }
    return step;
}

#endif
