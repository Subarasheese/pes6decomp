/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

void func_001DF3B0(MenuTextLayout *layout, f32 opacity)
{
    if (layout) {
        f32 value = opacity > 1.0f ? 1.0f : (opacity < 0.0f ? 0.0f : opacity);
        if (layout->opacity != value) {
            layout->opacity = value;
            layout->dirty |= 4;
        }
    }
}
