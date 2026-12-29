#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

u32 open_news_loan_wage_offer(Person *news_owner, u32 news_id)
{
    u32 local__c;
    u32 local__8;
    s8 local__3;
    s8 local__2;
    Person *a;
    Person *b;
    TransferOffer *obj;
    Person *rec;
    Person *first;
    Club *base;
    u32 r;
    Message o_local_10(0, 0);
    ((NewsObject *)*(u32 *)g_00b7431c)->find_news(news_owner, news_id, (NewsObject2 *)&o_local_10);
    a = (Person *)((NewsObject *)&o_local_10)->get_value(6);
    b = (Person *)((NewsObject *)&o_local_10)->get_value(7);
    obj = (TransferOffer *)*(u32 *)((TransferManager *)(void *)*(u32 *)g_00de1f54)->get_offer_slot(a);
    if (obj->field_24 == b && *(u8 *)&obj->status != 3) {
        rec = (Person *)(*(u32 *)g_00ae23bc + (u32)obj->person_id * 110u);
        r = screens.open_page((u32)draw_loan_bid_screen, (char *)(u32)click_loan_bid_screen, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = screens.set_page_value(0, (s32)rec, 0);
        first = contract_manager_2->find_contract(rec);
        u32 other = (u32)contract_manager_2->find_offer((Club *)*(u32 *)rec, obj->buying_club_id);
        if (!other) {
            {
                char file_name[256];
                char file_type[256];
                split_path(transfer_screens_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x237f);
                r = show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return r;
        }
        u32 ratio = (u32)((s32)((u32)((s32)(*(u32 *)(other + 12) * 100u) / (s32)first->common_name) + 5u) / 10) * 10u;
        r = screens.set_page_value(1, (s32)first->common_name, 0);
        r = screens.set_page_value(2, (s32)first->common_name, 0);
        a = contract_manager_2->find_contract(rec);
        base = clubs;
        found_contract = a;
        ((TransferManager *)*(u32 *)g_00de1f54)->get_loan_period(&base[(u32)obj->buying_club_id], a ? &base[(u32)a->first_name] : 0, rec, (u32)&local__3, (u32)&local__8, (u32)&local__2, (u32)&local__c);
        r = screens.set_page_value(3, (u32)(s32)local__3, 0);
        r = screens.set_page_value(4, local__8 & 0xffff, 0);
        r = screens.set_page_value(5, (u32)(s32)local__2, 0);
        r = screens.set_page_value(6, local__c & 0xffff, 0);
        r = screens.set_page_value(7, (s32)obj, 0);
        r = screens.set_page_value(8, other, 0);
        r = screens.set_page_value(9, (s32)obj->field_24, 0);
        r = screens.set_page_value(10, (u32)0, 0);
        r = screens.set_page_value(11, ratio, 0);
        r = screens.set_page_value(12, (u32)(s32)(s8)(u32)((DbFiles *)(s16 *)(other + 0x2d))->month_index(), 0);
        r = screens.set_page_value(13, (u32)*(u16 *)(other + 0x2f), 0);
        r = screens.set_page_value(14, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = screens.set_page_value(15, (u32)(s32)*(s8 *)(other + 0x1d), 0);
        r = screens.set_page_value(16, ratio, 0);
        r = screens.set_page_value(17, (u32)(s32)(s8)(u32)((DbFiles *)(s16 *)(other + 0x2d))->month_index(), 0);
        r = screens.set_page_value(18, (u32)*(u16 *)(other + 0x2f), 0);
        r = screens.set_page_value(19, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = screens.set_page_value(20, (u32)(s32)*(s8 *)(other + 0x1d), 0);
    } else {
        r = screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = screens.set_page_value(0, (s32)obj, 0);
        r = screens.set_page_value(1, (s32)b, 0);
    }
    return r;
}
