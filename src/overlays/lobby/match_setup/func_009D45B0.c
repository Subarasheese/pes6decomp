/* compiler: mwcc-3.0.1b198 */
#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    void *widgets[5];
    void *children[2];
} LobbyPanel;

extern LobbyPanel *D_00A7DE08[];
extern void func_0099A2F0(void *child);
extern void func_001D7F10(void *widget);
extern void func_0099C7C0(void *panel);

s32 func_009D45B0(void)
{
    if (!D_00A7DE08[0])
        return 0;
    func_0099A2F0(D_00A7DE08[0]->children[0]);
    func_0099A2F0(D_00A7DE08[0]->children[1]);
    func_001D7F10(D_00A7DE08[0]->widgets[0]);
    func_001D7F10(D_00A7DE08[0]->widgets[1]);
    func_001D7F10(D_00A7DE08[0]->widgets[2]);
    func_001D7F10(D_00A7DE08[0]->widgets[3]);
    func_001D7F10(D_00A7DE08[0]->widgets[4]);
    func_0099C7C0(D_00A7DE08[0]);
    D_00A7DE08[0] = 0;
    return 1;
}
