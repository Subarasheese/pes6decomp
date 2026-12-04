/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_text_node.h"

s32 func_00D071B0(ImeTextNode *node, ImeTextNode *at)
{
    ImeTextNode *other;
    if (!node || !at)
        return 1;
    other = at->previous;
    if (!other)
        return 1;
    other->next = node;
    at->previous = node;
    node->next = at;
    node->previous = other;
    return 0;
}
