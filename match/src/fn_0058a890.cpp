#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

u32 post_transfer_system_news(u32 argument)
{
    Message o_scratch(0xfc1, 0);
    ((NewsObject *)&o_scratch)->set_value(0, (u32)(s32)(s8)argument);
    u32 result = ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_all((char *)&o_scratch);
    return result;
}
