#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void League::post_period_winner_news_belgium_awards(u32 *club, s8 period)
{
    void *self = (void *)this;
    u32 *esi;
    u32 *arg;
    esi = (u32 *)self;
    arg = club;
    Message o_local_ec(0x11, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, *arg);
    ((NewsObject *)&o_local_ec)->set_value(1, (u32)(s32)period);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)((Competition *)*(u32 **)(esi + 1))->id);
    ((NewsObject *)*(void **)g_00b7431c)->send_to_division((char *)&o_local_ec, (Competition *)esi[1]);
}
