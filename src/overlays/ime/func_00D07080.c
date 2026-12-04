/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_text_node.h"

s32 func_00D07080(ImeTextNode *node, const char *text)
{
    if (!node)
        return 1;
    clearImeText(node);
    if (text)
        func_001C8590(node->text, text, sizeof(node->text) - 1);
    return 0;
}
