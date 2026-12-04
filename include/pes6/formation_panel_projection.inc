#include "pes6/formation_panel_projection.h"

extern double fabs(double);
void FORMATION_PANEL_PROJECT(FormationPanelPoint *out, const FormationPanelPoint *in,
                             const FormationPanelPoint *target, const FormationPanelPoint *source,
                             s32 centered) {
    f32 width, height, farWidth, nearWidth, length, x, y, projectedY, scaledY, inset, projectedX;
    if (!out || !in || !target || !source)
        return;
    height = (f32)fabs(source[0].y - source[1].y);
    width = (f32)fabs(source[2].x - source[0].x);
    nearWidth = (f32)fabs(target[1].x - target[0].x);
    farWidth = (f32)fabs(target[3].x - target[2].x);
    length = (f32)fabs(target[3].y - target[1].y);
    if (centered) {
        x = in->x + width / 2.0f;
        y = in->y + height / 2.0f;
    } else {
        x = in->x;
        y = height - in->y;
    }
    projectedY = x * (length / width);

    inset = ((farWidth - nearWidth) / 2.0f) * (projectedY / length);
    scaledY = farWidth / height;
    scaledY *= y;
    projectedX = (nearWidth + 2.0f * inset) / farWidth;
    projectedX *= scaledY;
    projectedX -= inset;
#if FORMATION_PANEL_STORE_RELATIVE
    out->x = projectedX;
    out->y = projectedY;
#endif
    out->x = projectedX + target[0].x;
    out->y = projectedY + target[0].y;
}
