/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/edit_pixels.h"

void func_002597D0(void)
{
    EditPixel origin, pixel;
    u8 *dest = D_0058CF48[0].working;
    const u8 *saved = D_0058CF48[0].savedImage;

    func_001C4730(dest, saved, D_0058CF48[0].bytes);
    func_00259CB0(&origin);
    for (pixel.y = origin.y; pixel.y < origin.y + D_0058CF48[0].selectionSize.y; ++pixel.y) {
        for (pixel.x = origin.x; pixel.x < origin.x + D_0058CF48[0].selectionSize.x; ++pixel.x) {
            if (func_00259B30(&pixel)) {
                *(D_0058CF48[0].working + D_0058CF48[0].imageSize.x * pixel.y + pixel.x) =
                    *(D_0058CF48[0].selection + D_0058CF48[0].selectionSize.x * (pixel.y - origin.y)
                      + (pixel.x - origin.x));
            }
        }
    }
    func_0025EC20(1);
}
