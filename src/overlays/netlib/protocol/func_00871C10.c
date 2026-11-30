/* compiler: mwcc-3.0.3 */
#include "pes6/netlib_packet_buffer.h"

typedef struct {
    s32 first, second;
    u8 reserved08[0x39 - 8];
    s8 kind, flags;
    char text[];
} NetlibMessage;

extern char *func_001C7C80(const char *, s32);
extern s32 func_00874160(void *packet, const char *text, s32 flags);

s32 func_00871C10(void *connection, NetlibMessage *message) {
    NetlibPacket packet;
    char *newline;

    while ((newline = func_001C7C80(message->text, '\n')) != 0)
        *newline = '\0';
    netlib_begin_packet(&packet, 0x4400);
    func_00874420(&packet, &message->kind);
    func_00874420(&packet, &message->flags);
    func_00874240(&packet, &message->first);
    func_00874240(&packet, &message->second);
    func_00874160(&packet, message->text, 0);
    return netlib_send_packet(&packet, connection);
}
