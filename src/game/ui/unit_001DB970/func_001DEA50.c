/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

extern u64 func_00138C10(struct Pes6PacketStream *packet, s32 key);
extern void func_00103538(struct Pes6PacketStream *packet, u32 flag);
extern void func_001E6360(struct Pes6PacketStream *packet, s32 mode, s32 count);
extern void func_001E6310(struct Pes6PacketStream *packet, s32 mode);
extern s32 func_001DEB60(struct Pes6PacketStream *packet, MenuTextGlyph *glyph);

void func_001DEA50(void *owner)
{
    MenuTextLayout *layout = owner;
    struct Pes6PacketStream *packet = layout->drawSlot->packet;
    MenuTextGlyph *glyph;
    s32 i;
    for (i = 0; i < layout->textureCount; ++i)
        layout->textures[i]->tex0 = func_00138C10(packet, layout->textures[i]->file->cacheKey);
    func_00103538(packet, 0);
    func_001E6360(packet, 1, 1);
    glyph = layout->first;
    do {
        if (glyph->color.a && glyph->character != ' ' && glyph->renderable)
            func_001DEB60(packet, glyph);
        glyph = glyph->next;
    } while (glyph);
    func_001E6310(packet, 1);
}
