/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_panel_rows.h"

PanelRowLayout D_003B7BA0[MENU_LAYOUT_COUNT] = {
    {121, 122, 120}, {121, 122, 120}, {121, 122, 120}, {121, 122, 120},
    {121, 122, 120}, {121, 122, 120}, {121, 122, 120}, {121, 122, 120},
    {121, 122, 120}, {121, 122, 120}, {121, 122, 120}, {121, 122, 120},
    {121, 122, 120}, {121, 122, 120}, {121, 122, 120}, {121, 122, 120}};
void func_0035CD40(f32 progress) {
    positionPanelRowImages(progress, 2, 1);
    positionPanelRowImages(progress, 1, 1);
    setPanelRowImageOpacity(2, progress);
    setPanelRowImageOpacity(1, progress);
}
