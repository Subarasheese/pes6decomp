/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_text_node.h"

s32 func_00D070F0(ImeTextNode *node, const char *name)
{
    if (!node)
        return 1;
    clearImeName(node);
    if (name)
        func_001C8590(node->name, name, sizeof(node->name) - 1);
    return 0;
}
