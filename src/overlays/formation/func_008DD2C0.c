/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

typedef struct {
    u8 reserved00[0xe8];
    void *window;
    u8 reservedEC[0x74];
    MenuSprite *sprites[25];
    void *icon;
    void *first[2], *second[2], *labels[3], *caption;
    u8 reserved1E8[0x24c - 0x1e8];
} FormationSpritePanel;

extern void func_002E4570(void *icon), func_001F1EA0(void *window), func_001D7F10(void *widget);
extern void *func_001C48E8(void *dest, s32 byte, u32 size);

static inline void releaseFormationWidgetPairs(FormationSpritePanel *panel)
{
    s32 column;
    for (column = 0; column < 2; ++column) {
        func_001D7F10(panel->first[column]);
        func_001D7F10(panel->second[column]);
    }
}

void func_008DD2C0(FormationSpritePanel *panel)
{
    s32 i;
    if (panel) {
        func_002E4570(panel->icon);
        func_001F1EA0(panel->window);
        for (i = 0; i < 25; ++i) {
            func_001DC980(panel->sprites[i]);
            panel->sprites[i] = 0;
        }
        releaseFormationWidgetPairs(panel);
        func_001D7F10(panel->caption);
        for (i = 0; i < 3; ++i)
            func_001D7F10(panel->labels[i]);
        func_001C48E8(panel, 0, sizeof(*panel));
    }
}
