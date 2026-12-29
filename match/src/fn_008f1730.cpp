#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
namespace here {
    u32 fn_008e9550(u32, u32);
}

u32 open_news_offer_review(Person *first, u32 second)
{
    Person *value;
    Person *other;
    Person *pointer;
    TransferOffer *record;
    u32 eax;
    Message o_scratch(0, 0);
    u32 receiver = *(u32 *)g_00b7431c;
    ((NewsObject *)receiver)->find_news(first, second, (NewsObject2 *)&o_scratch);
    value = (Person *)((NewsObject *)&o_scratch)->get_value(6);
    other = (Person *)((NewsObject *)&o_scratch)->get_value(7);
    receiver = *(u32 *)g_00de1f54;
    pointer = ((TransferManager *)receiver)->get_offer_slot(value);
    record = (TransferOffer *)*(u32 *)pointer;
    if (record->field_24 == other && *(u8 *)&record->status != 3) {
        eax = here::fn_008e9550((u32)pointer, 1);
    } else {
        eax = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0);
        if (eax) {
            screens.set_page_value(0, (s32)record, 0);
            eax = screens.set_page_value(1, (s32)other, 0);
        }
    }
    return eax;
}
