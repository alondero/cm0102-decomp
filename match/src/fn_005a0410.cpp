#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void Finance::post_finance_club_news(u32 club_index, u32 value, s8 kind)
{
    u32 unused_this = (u32)this;
    u32 index = club_index;
    Message o_local_ec(0x1780, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, index);
    ((NewsObject *)&o_local_ec)->set_value(1, value);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)(s32)kind);
    ((NewsObject *)(T *)*(void **)g_00b7431c)->send_to_club((char *)&o_local_ec, &clubs[index]);
}
