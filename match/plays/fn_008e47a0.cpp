#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
struct T {

};

void TransferManager::compose_loan_request_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    TransferOffer *offer;
    TransferOffer **transfer_offer;
    TransferManager *transfer_manager;
    s32 value_4;
    Person *value_5;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 buyer_id = ((NewsObject *)news)->get_value(4);
    s32 seller_id = ((NewsObject *)news)->get_value(5);
    u8 state = ((NewsObject *)news)->get_value(10);
    s32 shown_state = state;
    if (state == 1) {
        s32 offer_index = ((NewsObject *)news)->get_value(6);
        value_5 = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = (TransferManager *)(g_00de1f54);
        transfer_offer = (TransferOffer **)*(s32 *)transfer_manager;
        if (offer_index < transfer_manager->offer_total) {
            transfer_offer = &transfer_offer[offer_index];
        }
        offer = *transfer_offer;
        if (offer != 0 && offer->field_24 == value_5) {
            s8 status = offer->status;
            if (status != 1) {
                shown_state = (u8)status;
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 11, status, 0);
            }
        } else if (offer != 0 && person_id == (s32)offer->person_id && buyer_id == (s32)offer->buying_club_id) {
            shown_state = 0;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 10, 0, 0);
        } else {
            shown_state = 4;
            ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 10, 4, 0);
        }
    }
    if (full_text != 0) {
        {
            char person_name[200];
            format_name_by_indexes(value_3, value_2, value, person_name, 200, 1, person_id);
            value_4 = buyer_id * 581;
            s32 value_6 = seller_id * 581;
            format_text(text_buffer, g_00a9dcf4, *(s8 *)((s32)clubs + value_6 + 55), *(s8 *)((s32)clubs + value_6 + 55), *(s8 *)(value_4 + (s32)clubs + 55), *(s8 *)(value_4 + (s32)clubs + 55), &clubs->name[value_6], &clubs->name[value_4], person_name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->name[value_4], 2005, value_4 + (s32)clubs);
            comp_text->add_replacement(&clubs->name[value_6], 2005, (s32)clubs + value_6);
            s32 value_7 = person_id * 110;
            if (matches_person_identity((Person *)(value_7 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, value_7 + *(s32 *)g_00ae23bc);
            }
        }
        if ((s8)shown_state == 3) {
            format_text(text_buffer, g_00a9439c, *(s8 *)(value_4 + (s32)clubs + 82), *(s8 *)(value_4 + (s32)clubs + 82), &clubs->short_name[value_4]);
        } else if ((s8)shown_state == 0) {
            format_text(text_buffer, g_00a9dcb8, *(s8 *)(value_4 + (s32)clubs + 82), *(s8 *)(value_4 + (s32)clubs + 82), &clubs->short_name[value_4]);
        } else {
            text_buffer[0] = 0;
            return;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
            return;
        }
    } else {
        {
            char short_person_name[200];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 200, 5, person_id);
            format_text(text_buffer, g_00a9dc7c, short_person_name);
            comp_text->set_text(text_buffer);
            s32 value_8 = person_id * 110;
            if (matches_person_identity((Person *)(value_8 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, value_8 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
