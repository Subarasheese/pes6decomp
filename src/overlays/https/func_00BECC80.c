/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

typedef struct { s32 kind; } DecodeType;
typedef struct { u8 reserved00[0x28]; DecodeType *type; } DecodeContext;

s32 func_00BECC80(DecodeContext *ctx, s32 kind)
{
    if (!ctx->type)
        return 0x203;
    return ctx->type->kind == kind ? 0 : 0x205;
}
