#include "game.h"
struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {

};

void post_compensation_news(u32 *club, u32 *person, u32 amount)
{
    u32 *items;
    u32 *p;
    Message o_buffer(0x0fc2u, 0u);
    items = person;
    u32 value = *items;
    ((NewsObject *)&o_buffer)->set_value(0, value);
    p = (u32 *)(*(u32 **)(s32)(items + 1));
    value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(1, value);
    p = (u32 *)(*(u32 **)(s32)(items + 2));
    value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(2, value);
    p = (u32 *)(*(u32 **)(s32)(items + 3));
    value = *(u32 *)((u8 *)p + 0x33);
    ((NewsObject *)&o_buffer)->set_value(3, value);
    ((NewsObject *)&o_buffer)->set_value(4, amount);
    value = *club;
    ((NewsObject *)&o_buffer)->set_value(5, value);
    ((NewsObject *)(T *)*(void **)g_00b7431c)->send_to_club((char *)&o_buffer, (Club *)club);
}
