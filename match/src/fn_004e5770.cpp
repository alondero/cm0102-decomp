#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

void open_offer_from_news(u32 person, u32 club)
{
    Person *result;
    Person *player;
    Message o_local_area(0u, 0u);
    ((NewsObject *)*(u32 *)g_00b7431c)->find_news((Person *)person, club, (NewsObject2 *)&o_local_area);
    u32 status = ((NewsObject *)&o_local_area)->get_value(0u);
    if (*(u32 *)&o_local_area == 0x0fa4u) {
        result = (Person *)((NewsObject *)&o_local_area)->get_value(7u);
        result = ((TransferManager *)*(u32 *)g_00de1f54)->get_offer_slot(result);
        player = (Person *)(*(u32 *)g_00ae23bc + status * 110u);
        open_contract_offer(player, result, 1u, 0u);
    } else {
        player = (Person *)(*(u32 *)g_00ae23bc + status * 110u);
        open_contract_offer(player, (Person *)0u, 0u, 0u);
    }
}
