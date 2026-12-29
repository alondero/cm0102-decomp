#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
namespace here {
    u32 fn_004dd0f0(u32, u32, u32, u32);
}
void before() {}

u32 open_news_contract_talks(Person *person, u32 type)
{
    Person *first;
    Person *second;
    Person *club;
    Person *pointer;
    TransferOffer *record;
    u32 result;
    Message o_work(0, 0);
    u32 receiver = *(u32 *)g_00b7431c;
    ((NewsObject *)receiver)->find_news(person, type, (NewsObject2 *)&o_work);
    first = (Person *)((NewsObject *)&o_work)->get_value(7);
    second = (Person *)((NewsObject *)&o_work)->get_value(8);
    u32 index = ((NewsObject *)&o_work)->get_value(0);
    club = (Person *)(*(u32 *)g_00ae23bc + index * 110u);
    receiver = *(u32 *)g_00de1f54;
    pointer = ((TransferManager *)receiver)->get_offer_slot(first);
    record = (TransferOffer *)*(u32 *)pointer;
    if (record->field_24 == second && *(u8 *)&record->status != 3) {
        result = here::fn_004dd0f0((u32)club, (u32)pointer, 1, 0);
    } else {
        result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)record, 0);
            result = screens.set_page_value(1, (s32)second, 0);
        }
    }
    return result;
}
