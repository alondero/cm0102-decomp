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
    u32 fn_008e9350(u32, u32);
}

u32 open_news_offer(Person *person, u32 type)
{
    u32 receiver;
    Person *first;
    Person *second;
    Person *pointer;
    TransferOffer *record;
    u32 club;
    u32 index;
    u32 table;
    u32 result;
    u8 status;
    Message o_work(0, 0);
    receiver = *(u32 *)g_00b7431c;
    ((NewsObject *)receiver)->find_news(person, type, (NewsObject2 *)&o_work);
    first = (Person *)((NewsObject *)&o_work)->get_value(6);
    second = (Person *)((NewsObject *)&o_work)->get_value(7);
    receiver = *(u32 *)g_00de1f54;
    pointer = ((TransferManager *)receiver)->get_offer_slot(first);
    record = (TransferOffer *)*(u32 *)pointer;
    if (record->field_24 == second) {
        status = *(u8 *)&record->status;
        if (status != 3 && status != 2) {
            result = here::fn_008e9350(*(u32 *)g_00ae23bc + (u32)record->person_id * 110u, (u32)pointer);
            goto done_l;
        }
    }
    result = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, (s32)record, 0);
        result = screens.set_page_value(1, (s32)second, 0);
    }
done_l:;
    return result;
}
