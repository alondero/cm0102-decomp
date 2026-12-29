#include "game.h"
struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};
extern "C" u8 g_00b7431c[];

Club *Finance::post_financial_crisis_news(Club *input)
{
    u32 unused_this = (u32)this;
    u32 *buffer;
    Club *saved_argument;
    Club *result;
    Message o_local_area(0x177bu, 0);
    saved_argument = input;
    ((NewsObject *)&o_local_area)->set_value(0, *(u32 *)saved_argument);
    s32 converted = random_below(2);
    ((NewsObject *)&o_local_area)->set_value(1, (u32)(s32)(s16)converted);
    result = ((NewsObject *)(u32 *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_local_area, saved_argument);
    return result;
}
