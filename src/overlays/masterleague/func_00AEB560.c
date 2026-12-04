/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_formation.h"
extern void func_00220240(s32 address, s32 kind), func_00362580(void *formation, s32 team);
extern void *memcpy(void *dest, const void *src, u32 size);
extern Pes6TeamFormation D_00B8A300[16];
extern char D_00530CF0[], D_00530300[];
void func_00AEB560(void) {
    s32 first;
    s32 second;
    s32 row;
    Pes6TeamFormation *formation;
    s32 team;
    u8 *properties;
    func_00220240((s32)D_00B8A300, 19);
    for (row = 0, formation = D_00B8A300; row < 16; ++row, ++formation)
        func_00362580(
            formation,
            (u16)(254 + row)); /* The retail duplicate scan exits the row on its first repeat. */
    for (properties = (u8 *)D_00530300, team = 0; team < 16; ++team, properties += 0x34) {
        for (first = 0; first < 10; ++first) {
            for (second = first + 1; second < 10; ++second) {
                if (properties[first] == properties[second]) {
                    first = 10;
                    break;
                }
            }
        }
    }
    memcpy(*(void **)D_00530CF0, D_00B8A300, sizeof(D_00B8A300));
}
