/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_glyph_measurement.h"

u8 func_001E4B50(s32 id, const char *text, u8 *metric) {
    MenuFont *font;
    if ((font = func_001DD520(id)) == 0) {
        *metric = 0;
        return 0;
    }
    if (!func_001DD3C0(id)) {
        *metric = 0;
        return 0;
    }
    return measureTextToken(font, id, text, metric, TEXT_TOKEN_WIDTH);
}
