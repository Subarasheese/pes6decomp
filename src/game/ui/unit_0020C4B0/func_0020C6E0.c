/* compiler: mwcc-3.0.1b198 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/heap.h"

extern const char D_003D41E8[];

MenuSpriteList *func_0020C6E0(const char **labels, s32 count, s32 font, u16 width, u16 height,
    s8 adjustment, u16 maxWidth)
{
    MenuSpriteList *list = Pes6Heap_Alloc(1, sizeof(*list));
    s32 fit = adjustment < 0;
    if (list) {
        list->items = Pes6Heap_Alloc(1, count * sizeof(*list->items));
        if (list->items) {
            s32 i;
            for (i = 0; i < count; i++) {
                s8 step, keepTrying;
                const char *label;
                label = labels[i];
                if (!label || (label && !*label))
                    label = D_003D41E8;
                keepTrying = fit;
                step = adjustment;
                if (fit) {
                    do {
                        MenuSprite *trial;
                        func_001DBB70((u8)step);
                        trial = func_001DBD70(font, (u16)width, (u16)height, label);
                        if (trial->width <= maxWidth)
                            keepTrying = 0;
                        else
                            step--;
                        func_001DC980(trial);
                        func_001DBB70(0);
                        if (step < -10)
                            keepTrying = 0;
                    } while (keepTrying);
                }
                if (fit) {
                    func_001DBB70((u8)step);
                    list->items[i] = func_001DBB80(font, (u16)width, (u16)height, label, 20);
                    func_001DBB70(0);
                } else {
                    list->items[i] = func_001DBB80(font, (u16)width, (u16)height, label, 20);
                }
            }
            list->count = count;
        } else {
            if (list)
                Pes6Heap_Free(list);
            list = 0;
        }
    }
    return list;
}

const char D_003D41E8[] = " ";
