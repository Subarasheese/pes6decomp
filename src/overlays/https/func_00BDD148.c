/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[4];
    void *source;
} HttpsTextReader;

extern s32 func_00B9E548(char *dest, s32 size, void *source);

char *func_00BDD148(HttpsTextReader *reader, char *dest, s32 size) {
    dest[0] = 0;
    return func_00B9E548(dest, size, reader->source) > 0 ? dest : 0;
}
