/* compiler: ee-gcc-2.9 */
#include "types.h"

typedef struct {
    s32 first, second, id, flags;
} HttpsChannelState;

typedef struct HttpsChannelMethods HttpsChannelMethods;
typedef struct {
    const HttpsChannelMethods *methods;
    u32 reserved04;
    HttpsChannelState channel;
    u8 reserved18[0xe8 - 0x18];
} HttpsChannel;

extern void *func_001C48E8(void *dst, s32 value, u32 size);
extern void func_00BA1198(HttpsChannelState *state, s32 id, s32 first, s32 second);

void func_00BB9048(HttpsChannel *channel, const HttpsChannelMethods *methods)
{
    func_001C48E8(channel, 0, sizeof(*channel));
    func_00BA1198(&channel->channel, 0, 0, 0);
    channel->methods = methods;
}
