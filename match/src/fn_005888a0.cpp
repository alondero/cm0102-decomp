#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(u32);
};

void post_staff_apology_news(Person *a, Person *b)
{
    PersonName *p;
    Club *v;
    if (a == 0) {
        return;
    }
    if (a->player == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b->player == 0) {
        return;
    }
    v = a->club;
    if (v != 0) {
        if (((T *)*(u32 *)g_00b7431c)->fn_007875e0((u32)v) == 0) {
            return;
        }
    }
    Message o_scratch(0x0bcau, 0u);
    v = (Club *)*(u32 *)a;
    ((NewsObject *)&o_scratch)->set_value(0u, (s32)v);
    p = a->first_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(1u, (s32)v);
    p = a->second_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(2u, (s32)v);
    p = a->common_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(3u, (s32)v);
    v = (Club *)*(u32 *)b;
    ((NewsObject *)&o_scratch)->set_value(4u, (s32)v);
    p = b->first_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(5u, (s32)v);
    p = b->second_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(6u, (s32)v);
    p = b->common_name;
    v = (Club *)*(u32 *)&p->id;
    ((NewsObject *)&o_scratch)->set_value(7u, (s32)v);
    v = a->club;
    ((NewsObject *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_scratch, v);
}
