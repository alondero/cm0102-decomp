#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
struct T {

};

void TransferManager::compose_contract_talks_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    Club *clubs_2;
    TransferOffer *offer;
    TransferOffer **transfer_offer;
    TransferManager *transfer_manager;
    Person *value_7;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    s8 state = ((NewsObject *)news)->get_value(9);
    if (state == 0) {
        s32 value_8 = ((NewsObject *)news)->get_value(7);
        value_7 = (Person *)((NewsObject *)news)->get_value(8);
        transfer_manager = (TransferManager *)(g_00de1f54);
        transfer_offer = (TransferOffer **)*(s32 *)transfer_manager;
        if (value_8 < transfer_manager->offer_total) {
            transfer_offer = &transfer_offer[value_8];
        }
        offer = *transfer_offer;
        if (offer != 0 && offer->field_24 == value_7) {
            state = offer->get_club_status((Club *)person_id);
            if (state != 0) {
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)*(s32 *)((u32)page_managers + current_page * 768), news->news_id, 9, state, 0);
            }
        }
    }
    if (full_text != 0) {
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 seller_id = ((NewsObject *)news)->get_value(4);
        s32 buyer_id = ((NewsObject *)news)->get_value(5);
        s32 refused = ((NewsObject *)news)->get_value(10);
        {
            char person_name[300];
            format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
            s32 value_9 = buyer_id * 581;
            s32 value_10 = seller_id * 581;
            format_text(text_buffer, g_00a94c24, *(s8 *)(value_10 + (s32)clubs + 82), *(s8 *)(value_10 + (s32)clubs + 82), *(s8 *)(value_9 + (s32)clubs + 82), *(s8 *)(value_9 + (s32)clubs + 82), &clubs->short_name[value_10], &clubs->short_name[value_9], person_name);
            comp_text->set_text(text_buffer);
            if (state == 1) {
                format_text(text_buffer, g_00a94be4, *(s8 *)(value_9 + (s32)clubs + 82), *(s8 *)(value_9 + (s32)clubs + 82), &clubs->short_name[value_9]);
            } else if (state == 4) {
                clubs_2 = clubs;
                s32 arguments = *(s8 *)(value_9 + (s32)clubs_2 + 82);
                if (refused != 0) {
                    format_text(text_buffer, g_00a94b98, arguments, arguments, &clubs_2->short_name[value_9]);
                } else {
                    format_text(text_buffer, g_00a94b48, arguments, arguments, &clubs_2->short_name[value_9]);
                }
            } else {
                text_buffer[0] = 0;
            }
            comp_text->append_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(&clubs->short_name[value_10], 2005, value_10 + (s32)clubs);
            }
            comp_text->add_replacement(&clubs->short_name[value_9], 2005, value_9 + (s32)clubs);
            s32 value_11 = person_id * 110;
            if (matches_person_identity((Person *)(value_11 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, value_11 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
            format_text(text_buffer, g_00a94b0c, short_person_name);
            comp_text->set_text(text_buffer);
            s32 value_12 = person_id * 110;
            if (matches_person_identity((Person *)(value_12 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, value_12 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
