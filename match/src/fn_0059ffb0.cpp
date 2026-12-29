#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void Finance::post_finance_news(u32 *club, u32 value, s8 kind)
{
    u32 unused_this = (u32)this;
    Message o_local(0x177d, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, value);
    ((NewsObject *)&o_local)->set_value(2, (u32)(s32)kind);
    ((NewsObject *)(T *)*(void **)g_00b7431c)->send_to_club((char *)&o_local, (Club *)club);
}
