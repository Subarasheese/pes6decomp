#ifndef PES6_MATCH_CUE_SELECTION_H
#define PES6_MATCH_CUE_SELECTION_H

#include "types.h"

typedef struct {
    s32 clip, kind[2];
} CueSelection;
extern CueSelection D_00C9F230;
extern s32 func_00C22A60(void);

#endif
