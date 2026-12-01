/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct MatchAIWatch {
    s32 kind;
    u8 reserved04[8];
    s32 id;
    u8 reserved10[4];
    struct MatchAIWatch *next;
} MatchAIWatch;

extern MatchAIWatch D_005F1D54;

s32 func_003384E0(s32 id, s32 kind)
{
    MatchAIWatch *node;

    for (node = &D_005F1D54; node; node = node->next) {
        if (node->id == id) {
            if (node->kind == kind)
                return 1;
            break;
        }
    }
    return 0;
}
