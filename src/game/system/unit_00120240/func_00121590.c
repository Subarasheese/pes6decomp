/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u32 command[4];
    s32 buffers[2];
    s32 field18, field1C;
    s32 active;
} DeviceBuffer;

extern DeviceBuffer D_003FAF00[];
extern void *func_001C48E8(void *storage, s32 value, u32 bytes);
extern void func_00102FD8(u32 *command, s32 address);

void func_00121590(s32 index, s32 setting, s32 first, s32 second) {
    DeviceBuffer *device = &D_003FAF00[index];

    func_001C48E8(device, 0, sizeof(*device));
    device->field18 = setting;
    device->buffers[0] = first;
    device->buffers[1] = second;
    device->active = 0;
    func_00102FD8(device->command, device->buffers[device->active]);
}
