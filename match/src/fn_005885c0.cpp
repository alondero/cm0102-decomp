#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(u32);
};

void post_staff_unhappiness_news(Person *input)
{
    u32 result;
    NewsObject *receiver;
    Club *club;
    if (input == 0) {
        result;
        return;
    }
    result = (u32)input->player;
    if (result == 0) {
        result;
        return;
    }
    result = (u32)input->club;
    if (result == 0) {
        result;
        return;
    }
    receiver = (NewsObject *)*(u32 *)g_00b7431c;
    result = ((T *)receiver)->fn_007875e0(result);
    if (result == 0) {
        result;
        return;
    }
    Message o_work(0xbcdu, 0);
    u32 value = *(u32 *)input;
    ((NewsObject *)&o_work)->set_value(0, value);
    u32 pointer = (u32)input->first_name;
    value = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(1, value);
    pointer = (u32)input->second_name;
    value = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(2, value);
    pointer = (u32)input->common_name;
    value = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(3, value);
    pointer = (u32)input->club;
    value = *(u32 *)pointer;
    ((NewsObject *)&o_work)->set_value(4, value);
    value = (u32)random_below(3);
    ((NewsObject *)&o_work)->set_value(5, value);
    club = input->club;
    receiver = (NewsObject *)*(u32 *)g_00b7431c;
    result = (u32)receiver->send_to_club((char *)&o_work, club);
    result;
}
