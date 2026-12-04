/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_message_list.h"

typedef struct {
    s32 argument, reserved04;
    s32 (*done)(s32 argument);
} MatchSetupCompletion;
typedef struct {
    u8 reserved00[4];
    s32 option;
    u8 reserved08[8], panel[0x44];
    MatchSetupCompletion *completion;
} MatchSetupSelection;
typedef struct { s32 message, alternate; } MatchSetupMessage;
extern const MatchSetupMessage D_00A03324[];
extern void func_009E9D00(void *panel);
extern s32 func_009E8930(MatchSetupSelection *selection);

s32 func_009E7B60(MatchSetupSelection *selection)
{
    MatchSetupCompletion *completion;
    func_009E9D00(selection->panel);
    completion = selection->completion;
    if (completion->done)
        completion->done(completion->argument);
    func_009E8930(selection);
    func_0099C730(D_00A03324[selection->option].message);
    return 1;
}
