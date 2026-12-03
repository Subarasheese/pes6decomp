/* compiler: ee-gcc-2.96-O1 */
#include "types.h"

typedef struct { u32 control, address, tagData[2]; } DmaTag;
typedef struct { DmaTag *start, *current; } DmaChain;

void func_001905E8(DmaChain *chain) {
    DmaTag *tag = chain->start;
    tag->control = 7U << 28;
    chain->current = tag;
    tag->tagData[1] = 0;
    tag->tagData[0] = 0;
    tag->address = 0;
}
