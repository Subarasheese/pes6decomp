/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_channel_status.h"

typedef struct {
    u8 reserved00[0x57cc];
    s32 requested;
    struct {
        s32 id;
        u8 payload[0x28];
    } reply;
} LobbyRequestDetail;

extern s16 D_008A5F70[];
extern s32 D_008A4A60[], D_008A5540[], D_008A5830[], D_008A5B20[];
extern s32 func_0086AA50(void *connection, s32 id);
extern void *memset(void *buffer, s32 byte, u32 length);

s32 func_00825120(s32 channel, s32 id) {
    s32 unavailable = 0;
    LobbyChannel *connection = D_008A4398[0];
    LobbyRequestDetail *detail = (LobbyRequestDetail *)D_008A5F70;
    if (netlib_channel_unavailable(channel) == 1)
        unavailable = 1;
    if (channel < 0 || channel >= 9)
        D_008A4A60[0] = -1;
    if (connection == 0)
        D_008A4A60[0] = -1;
    switch (D_008A4A60[0]) {
    case 0:
        if (func_00862110(connection, channel) == 1) {
            if (func_0086AA50(&connection[channel], id) == 0) {
                if (detail) {
                    detail->requested = id;
                    memset(&detail->reply, 0, sizeof(detail->reply));
                }
                D_008A5B20[0] = 0;
                D_008A5540[0] = 0;
                D_008A4A60[0]++;
            } else {
                D_008A4A60[0] = -1;
            }
            if (unavailable == 1)
                D_008A4A60[0] = -1;
        } else {
            D_008A4A60[0] = -1;
        }
        break;
    case 1:
        if (D_008A5B20[0] == 1) {
            if (D_008A5830[0] == 0) {
                if (detail) {
                    if (detail->requested == detail->reply.id && detail->requested != 0)
                        D_008A4A60[0]++;
                    else if (++D_008A5540[0] > 7200)
                        D_008A4A60[0] = 3;
                } else {
                    D_008A4A60[0]++;
                    D_008A4A60[0]++;
                }
            } else {
                D_008A4A60[0]++;
                D_008A4A60[0]++;
            }
        } else {
            if (func_00862110(connection, channel) == 0)
                D_008A4A60[0] = -1;
            if (++D_008A5540[0] > 7200)
                D_008A4A60[0] = 3;
            if (unavailable == 1)
                D_008A4A60[0] = -1;
        }
        break;
    case 2:
        D_008A4A60[0] = 0;
        D_008A5540[0] = 0;
        if (netlib_channel_five_status(channel) == 1)
            return 3;
        return 4;
    case 3:
        D_008A4A60[0] = 0;
        D_008A5540[0] = 0;
        if (netlib_channel_five_status(channel) == 1)
            return 3;
        return 1;
    default:
        D_008A4A60[0] = 0;
        D_008A5540[0] = 0;
        if (netlib_channel_five_status(channel) == 1)
            return 3;
        return 2;
    }
    return 0;
}
