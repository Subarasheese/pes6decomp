/* compiler: ee-gcc-3.2-Os-G0 */
#include "types.h"

typedef struct {
    void *next, *previous;
    s32 occupied;
    u8 reserved0c[0x38];
} HttpsPoolNode;

void func_00C01968(HttpsPoolNode *node) {
    node->occupied = 0;
}
