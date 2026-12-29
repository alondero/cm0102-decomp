#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void Finance::post_dividend_news(u32 *club, u32 amount)
{
    u32 unused_this = (u32)this;
    u32 *esi;
    esi = club;
    Message o_local_ec(0x177c, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, *esi);
    ((NewsObject *)&o_local_ec)->set_value(1, amount);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)(s32)*(s8 *)((u8 *)esi + 0x82));
    ((NewsObject *)(T *)*(void **)g_00b7431c)->send_to_club((char *)&o_local_ec, (Club *)esi);
}
