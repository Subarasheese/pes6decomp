/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_text_node.h"

s32 func_00D07160(ImeTextNode *node, ImeTextNode *at)
{
    ImeTextNode *other;
    if (!node || !at)
        return 1;
    other = at->next;
    if (!other)
        return 1;
    other->previous = node;
    at->next = node;
    node->previous = at;
    node->next = other;
    return 0;
}
