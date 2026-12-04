/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_text_node.h"

static inline void unlinkImeText(ImeTextNode *node)
{
    if (node) {
        if (node->next)
            node->next->previous = node->previous;
        if (node->previous)
            node->previous->next = node->next;
        node->previous = 0;
        node->next = 0;
    }
}

s32 func_00D072A0(s32 pool, ImeTextNode *node)
{
    if (!node)
        return 1;
    unlinkImeText(node);
    clearImeName(node);
    clearImeText(node);
    func_0080A280(pool, node->poolIndex);
    return 0;
}
