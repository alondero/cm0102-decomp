#include "game.h"
struct T {

};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}

void open_news_loan_reply(Person *news_owner, s32 news_id)
{
    Person *offer_serial;
    TransferOffer *offer;
    Person *offer_slot;
    DbFiles *expiry;
    Person *person;
    Person *opened;
    Person *person_id;
    Message message(0, 0);
    ((NewsObject *)(T *)g_00b7431c)->find_news(news_owner, news_id, (NewsObject2 *)&message);
    person_id = (Person *)((NewsObject *)&message)->get_value(6);
    offer_serial = (Person *)((NewsObject *)&message)->get_value(7);
    offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(person_id);
    offer = (TransferOffer *)*(s32 *)offer_slot;
    if (offer->field_24 == offer_serial) {
        s8 status = offer->status;
        if (status != 3 && status != 2) {
            person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
            opened = (Person *)open_loan_bid_screen(person);
            if (opened == 0) {
                ((TransferManager *)(T *)g_00de1f54)->cancel_offer(offer_slot, opened, (s32)opened);
                return;
            }
            s32 contract = (s32)((TransferManager *)(T *)g_00de1f54)->find_shortlist_entry(person, &clubs[*(s32 *)(*(s32 *)offer_slot + 8)]);
            if (contract == 0) {
                REPORT_ERROR(transfer_screens_source, 0x22d5);
                return;
            }
            screens.set_page_value(7, *(s32 *)offer_slot, 0);
            screens.set_page_value(10, contract, 0);
            s32 percentage = (s8)((s8)(*(s32 *)(contract + 12) * 100 / (s32)contract_manager_2->find_contract(person)->common_name) / 10 * 10);
            screens.set_page_value(11, percentage, 0);
            expiry = (DbFiles *)(contract + 45);
            screens.set_page_value(12, expiry->month_index(), 0);
            screens.set_page_value(13, *(u16 *)(contract + 47), 0);
            screens.set_page_value(14, *(s8 *)(contract + 28), 0);
            screens.set_page_value(15, *(s8 *)(contract + 29), 0);
            screens.set_page_value(21, percentage, 0);
            screens.set_page_value(22, expiry->month_index(), 0);
            screens.set_page_value(23, *(u16 *)(contract + 47), 0);
            screens.set_page_value(24, *(s8 *)(contract + 28), 0);
            screens.set_page_value(25, *(s8 *)(contract + 29), 0);
            return;
        }
    }
    if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)offer, 0);
        screens.set_page_value(1, (s32)offer_serial, 0);
    }
}
