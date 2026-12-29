#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

Club *SquadManager::post_squad_numbers_news(Club *input)
{
    SquadManager *unused_this = this;
    Club *result;
    Message o_scratch(0x18, 0);
    ((NewsObject *)&o_scratch)->set_value(0, (u32)input->id);
    ((NewsObject *)&o_scratch)->set_value(1, 0);
    result = ((NewsObject *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_scratch, input);
    return result;
}
