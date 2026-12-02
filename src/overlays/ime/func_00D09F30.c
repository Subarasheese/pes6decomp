/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slots.h"

typedef struct ImeCellNode ImeCellNode;
struct ImeCellNode {
    s32 reserved00, poolIndex;
    u8 reserved08[8];
    ImeCell cell;
    ImeCellNode *previous, *next;
};

extern s32 func_00D11310(ImeCell *cell), func_00D0A120(s32 poolIndex);

static inline void unlinkImeCell(ImeCellNode *node)
{
    if (node != 0) {
        if (node->next != 0)
            node->next->previous = node->previous;
        if (node->previous != 0)
            node->previous->next = node->next;
        node->previous = 0;
        node->next = 0;
    }
}

s32 func_00D09F30(ImeCellNode *node)
{
    if (node == 0)
        return 1;
    func_00D11310(&node->cell);
    unlinkImeCell(node);
    func_00D0A120(node->poolIndex);
    return 0;
}
