#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void League::send_period_winner_news(u32 *club, s8 period)
{
    void *self = (void *)this;
    u8 *self_bytes;
    self_bytes = (u8 *)self;
    Message o_local(0x12, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)period);
    ((NewsObject *)&o_local)->set_value(2, (u32)((Competition *)*(u32 *)(self_bytes + 4))->id);
    ((NewsObject *)*(void **)g_00b7431c)->send_to_division((char *)&o_local, (Competition *)*(u32 *)(self_bytes + 4));
}
