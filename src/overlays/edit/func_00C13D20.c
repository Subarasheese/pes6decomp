/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_preview_part_color.h"

s32 func_00C13D20(EditPreviewChoice *choice, s32 part, WidgetColor *color) {
    EditPartPlacement *placement = choice->placement;
    s32 kind = 2;
    switch (part) {
    default:
    case 0:
        func_00BC4040(&placement->colors[0], color);
        if (func_00C16060(placement) == 1)
            kind = 1;
        break;
    case 1:
        func_00BC4040(&placement->colors[1], color);
        kind = 0;
        break;
    case 2:
        func_00BC4040(&placement->colors[2], color);
        if (func_00C16050(placement) == 1)
            kind = 1;
        break;
    case 3:
        func_00BC4040(&placement->colors[3], color);
        kind = 0;
        break;
    case 4:
        func_00BC4040(&placement->colors[4], color);
        if (func_00C16050(placement) == 1)
            kind = 1;
        break;
    case 5:
        func_00BC4040(&placement->colors[5], color);
        kind = 0;
        break;

    case 6:
    case 7:
    case 8:
    case 9: {
        EditPreviewStyle *style = choice->first[part - 6];
        func_001C4730(color, &style->primary[choice->selection], sizeof(*color));
        if (style->enabled == 1)
            kind = 0;
        break;
    }
    case 10:
    case 11:
    case 12:
    case 13: {
        EditPreviewStyle *style = choice->second[part - 10];
        func_001C4730(color, &style->secondary[choice->selection], sizeof(*color));
        if (style->enabled == 1)
            kind = 0;
        break;
    }
    }
    return kind;
}
