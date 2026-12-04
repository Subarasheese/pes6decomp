/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/formation_pitch.h"
#include "pes6/menu_label_window.h"
extern s32 func_001F08B0(s32 message);
void func_008D5B70(FormationDiagram *diagram, const FormationPoint *points, const u8 *active,
                   const u8 *styles, const FormationInstructions *layout) {
    const WidgetColor palette[2] = {{255, 255, 255, 255}, {0, 0, 0, 192}};
    WidgetColor color;
    WindowBounds bounds;
    const s32 messages[4] = {0x003f001a, 0x003f001b, 0x003f001c, 0x003f001c};
    s32 i;
    if (!diagram->layers[2])
        return;
    for (i = 0; i < FORMATION_STARTERS; i++) {
        const FormationPoint *point = &points[i];
        if (i) {
            void *label =
                func_001F1A10(diagram->layers[2], 33, &point->inset,
                              (const char *)func_001F08B0(messages[styles[i]]), 2, palette);
            diagram->icons[i] = label;
            func_008BB3F0(&color, func_00292F00(layout->role[i]), 0, active[i]);
            func_001F18D0(label, &color);
            bounds.x = point->x - 50.0f;
            bounds.y = point->y - 10.0f;
            bounds.width = 100.0f;
            bounds.height = 20.0f;
            func_001F3D80(label, &bounds, 0);
            func_001F1860(label, 1);
        }
    }
}
