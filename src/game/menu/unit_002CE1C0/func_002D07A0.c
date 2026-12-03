/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"

s32 D_003AEE60[204] = {
    0,      0,      0,      0,      0x5041, 0,      0x5042, 0,      0x5043, 0,      0,      0,
    0,      0x5044, 0,      0x5045, 0,      0,      0,      0,      0,      0,      0,      0,
    0,      0,      0x5046, 0x5047, 0,      0,      0,      0,      0,      0,      0,      0,
    0,      0,      0,      0,      0,      0,      0,      0,      0x5048, 0,      0,      0,
    0,      0,      0,      0,      0,      0x5049, 0,      0x504a, 0x504b, 0,      0,      0,
    0,      0,      0,      0,      0x504c, 0,      0,      0,      0,      0,      0,      0,
    0,      0,      0x504d, 0,      0,      0,      0,      0,      0,      0,      0,      0,
    0x504e, 0x504f, 0x5050, 0x5051, 0x5052, 0x5053, 0x5054, 0x5055, 0x5056, 0x5057, 0x5058, 0x5059,
    0x505a, 0x505b, 0x505c, 0x505d, 0x505e, 0x505f, 0x5060, 0x5061, 0x5062, 0x5063, 0x5064, 0x5065,
    0x5066, 0x5067, 0x5068, 0x5069, 0x506a, 0x506b, 0x506c, 0x506d, 0x506e, 0x506f, 0x5070, 0x5071,
    0x5072, 0x5073, 0x5074, 0x5075, 0x5076, 0x5077, 0x5078, 0x5079, 0x507a, 0x507b, 0x507c, 0x507d,
    0x507e, 0x507f, 0x5080, 0x5081, 0x5082, 0x5083, 0x5084, 0x5085, 0x5086, 0x5087, 0x5088, 0x5089,
    0x508a, 0x508b, 0x508c, 0x508d, 0x508e, 0x508f, 0x5090, 0x5091, 0x5092, 0x5093, 0x5094, 0x5095,
    0x5096, 0x5097, 0x5098, 0x5099, 0x509a, 0x509b, 0,      0,      0,      0x509c, 0x509d, 0x509e,
    0,      0x509f, 0x50a0, 0x50a1, 0x50a2, 0x50a3, 0x50a4, 0x50a5, 0x50a6, 0,      0,      0x50a7,
    0x50a8, 0,      0,      0,      0x50a9, 0x50aa, 0,      0,      0,      0,      0,      0,
    0,      0,      0,      0,      0,      0,      0,      0,      0,      0,      0,      0};

void func_002D07A0(struct List *bank, const Pes6KitDefinition *kit, s32 team, s32 variant) {
    WidgetRect region;
    s32 texture;
    clearBytes(&region, sizeof(region));
    region.x = (variant / 2) * 32;
    region.y = 40;
    region.width = 32;
    region.height = 32;
    texture = teamKitTexture(kit, (u16)Pes6Team_ResolveSpecialId(team), variant);
    drawKitTexture(bank, texture, &region);
    placeKitOverlay(bank);
}
