/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_measure.h"

s32 func_001DE770(void)
{
    const char *start = 0, *end = 0;
    s32 copied;
    MenuTextLayout *layout = createMeasurementLayout();
    func_001E2E30(layout);
    D_0052AE20[0].lastLine = D_0052AE70[0].lines - 1;
    D_0052AE20[0].width = D_0052AE70[0].width;
    D_0052AE20[0].height = D_0052AE70[0].height;
    if (D_0052AE20[0].selectedLine < D_0052AE70[0].lines) {
        func_001E2D00(D_0052AE20[0].selectedLine, &start, &end);
        if (start) {
            s32 bytes = end - start;
            func_001C48E8(D_0052AE20[0].output, 0, bytes + 1);
            strncpy(D_0052AE20[0].output, start, bytes);
            copied = 1;
        } else {
            copied = 0;
        }
    } else {
        copied = 0;
    }
    func_001E2DD0();
    func_001DF7B0(layout);
    return copied;
}
