#include "game.h"
struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void open_person_contract(Person *first_arg, u32 second_arg)
{
    Message o_local_area(0, 0);
    ((NewsObject *)(u32 *)*(u32 *)g_00b7431c)->find_news(first_arg, second_arg, (NewsObject2 *)&o_local_area);
    u32 index = ((NewsObject *)&o_local_area)->get_value(2);
    open_contract_offer((Person *)(*(u32 *)g_00ae23bc + (index + index * 5u * 2u) * 5u * 2u), 0, 0, 1);
}
