/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_canvas.h"

#include "pes6/heap.h"

extern void func_001E8B90(void *texture, u8 *pixels, WidgetRect *region),
    func_001E8740(void *texture, WidgetColor *palette);

s32 func_00BBBC90(EditCanvas *screen)
{
    WidgetRect area;
    WidgetColor *palette;
    u8 *pixels;
    s32 count, i;
    void *texture;
    if (screen->slot == 1) {
        area.x = 0;
        area.y = 0;
        area.width = 32;
        area.height = 32;
    } else {
        area.x = 0;
        area.y = 0;
        area.width = 64;
        area.height = 64;
    }
    count = area.width * area.height;
    palette = Pes6Heap_Alloc(256, sizeof(WidgetColor));
    pixels = Pes6Heap_Alloc(count, sizeof(u8));
    texture = func_001E6E10(screen->texture);
    func_001E8B90(texture, pixels, &area);
    func_001E8740(texture, palette);
    for (i = 0; i < 256; i++) {
        if (screen->palette[i].r != palette[i].r || screen->palette[i].g != palette[i].g ||
            screen->palette[i].b != palette[i].b || screen->palette[i].a != palette[i].a) {
            Pes6Heap_Free(palette);
            Pes6Heap_Free(pixels);
            return 0;
        }
    }
    for (i = 0; i < count; i++) {
        if (screen->pixels[i] != pixels[i]) {
            Pes6Heap_Free(palette);
            Pes6Heap_Free(pixels);
            return 0;
        }
    }
    Pes6Heap_Free(palette);
    Pes6Heap_Free(pixels);
    return 1;
}
