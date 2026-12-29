#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct A2 {
    u8 scratch[224];
    A1 seh;
};
extern "C" u8 g_00b7431c[];

void FinlandAwards::post_award_news(u32 record, Person *person, s8 kind)
{
    u32 unused_this = (u32)this;
    Club *v;
    void *L;
    if (record == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x61) == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x1a) == 0) {
        return;
    }
    if (*(u32 *)(record + (u32)0x39) == 0) {
        return;
    }
    if (person == 0) {
        return;
    }
    if (*(u32 *)((u32)person + (u32)0x61) == 0) {
        return;
    }
    if (*(u32 *)((u32)person + (u32)0x1a) == 0) {
        return;
    }
    Message o_f_0(0x1394u, 0u);
    v = (Club *)*(u32 *)(record + (u32)0);
    ((NewsObject *)&o_f_0)->set_value(0u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)4) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(1u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)8) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(2u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)(record + (u32)0xc) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(3u, (s32)v);
    v = (Club *)*(u32 *)((u32)person + (u32)0);
    ((NewsObject *)&o_f_0)->set_value(4u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)((u32)person + (u32)4) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(5u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)((u32)person + (u32)8) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(6u, (s32)v);
    v = (Club *)*(u32 *)(*(u32 *)((u32)person + (u32)0xc) + (u32)0x33);
    ((NewsObject *)&o_f_0)->set_value(7u, (s32)v);
    ((NewsObject *)&o_f_0)->set_value(8u, (u32)(s32)kind);
    s32 r = random_below(5);
    ((NewsObject *)&o_f_0)->set_value(9u, (u32)r);
    v = (Club *)*(u32 *)(record + (u32)0x39);
    ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_f_0, v);
}
