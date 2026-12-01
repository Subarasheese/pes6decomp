#ifndef PES6_MASTERLEAGUE_SELECTION_GROUPS_H
#define PES6_MASTERLEAGUE_SELECTION_GROUPS_H

#include "types.h"

static inline s32 groupForSelection(u8 selection) {
    static const s32 groups[14] = {
        0, 0, 1, 1, 1, 2, 2, 2, 2, 2, 3, 3, 3, 4
    };
    return groups[selection];
}

#endif
