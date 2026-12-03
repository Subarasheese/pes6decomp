/* compiler: mwcc-3.0.1b210 */
#include "pes6/network_match_roster.h"

extern void *memset(void *destination, int value, unsigned int bytes);
extern void *memcpy(void *destination, const void *source, unsigned int bytes);
extern char *strncpy(char *destination, const char *source, u32 capacity);
s32 func_0095CD10(NetlibRosterState *state, const NetlibRoster *roster) {
    s32 result;
    if (!state || !roster)
        result = 0;
    else {
        memset(state, 0, sizeof(*state));
        memcpy(&state->roster, roster, sizeof(*roster));
        strncpy(state->name, state->roster.name, sizeof(state->name));
        result = 1;
    }
    return result;
}
