#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_007875e0(u32);
};

void post_staff_complaint_news(void *person, void *club)
{
    Person *a;
    Club *b;
    a = (Person *)person;
    b = (Club *)club;
    if (a == 0) {
        return;
    }
    if (a->player == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (a->club != 0) {
        if (((T *)(void *)*(u32 *)g_00b7431c)->fn_007875e0((u32)a->club) == 0) {
            return;
        }
    }
    Message o_buf(0xbc8u, 0);
    ((NewsObject *)&o_buf)->set_value(0, *(u32 *)a);
    ((NewsObject *)&o_buf)->set_value(1, *(u32 *)&a->first_name->id);
    ((NewsObject *)&o_buf)->set_value(2, *(u32 *)&a->second_name->id);
    ((NewsObject *)&o_buf)->set_value(3, *(u32 *)&a->common_name->id);
    ((NewsObject *)&o_buf)->set_value(4, *(u32 *)b);
    if (has_first_contract_flag(a, 0) != 0) {
        ((NewsObject *)&o_buf)->set_value(5, 1u);
    } else {
        ((NewsObject *)&o_buf)->set_value(5, 0u);
    }
    ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&o_buf, a->club);
}
