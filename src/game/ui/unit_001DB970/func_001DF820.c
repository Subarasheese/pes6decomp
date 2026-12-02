/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"
#include "pes6/heap.h"

void func_001DF820(MenuTextLayout *layout, const char *text)
{
    if (!layout || !text)
        return;
    if (layout->revealMode)
        return;
    if (strcmp(layout->text, text) == 0)
        return;
    Pes6Heap_Free(layout->text);
    layout->text = 0;
    func_001E50C0(layout);
    func_001DFF50(layout, (const u8 *)text);
    func_001E5120(layout);
    if (layout->textures) {
        Pes6Heap_Free(layout->textures);
        layout->textures = 0;
    }
    layout->dirty = 0xFF;
}
