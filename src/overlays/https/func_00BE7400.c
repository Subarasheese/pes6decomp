/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_buffer.h"

typedef struct {
    u8 reserved00[8];
    void (*destroy)(HttpsBlockBuffer *buffer);
} HttpsBlockMethods;

extern void func_00BF5C38(HttpsBlockBuffer *buffer);

s32 func_00BE7400(HttpsBlockMethods *methods) {
    methods->destroy = func_00BF5C38;
    return 0;
}
