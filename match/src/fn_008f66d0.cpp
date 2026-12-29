#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
namespace here {
    u32 fn_008f6770(u32 *, u32, u32, u32);
}

u32 open_news_status_screen(Person *first, u32 second)
{
    Person *first_2;
    Message o_local(0, 0);
    u32 second_2 = second;
    first_2 = first;
    ((NewsObject *)(u32 *)*(u32 *)g_00b7431c)->find_news(first_2, second_2, (NewsObject2 *)&o_local);
    u32 index = ((NewsObject *)&o_local)->get_value(2u);
    u32 result = here::fn_008f6770((u32 *)(*(u32 *)g_00ae23bc + index * 110u), (u32)first_2, second_2, 1u);
    return result;
}
