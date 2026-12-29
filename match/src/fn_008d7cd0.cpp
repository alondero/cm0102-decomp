#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

void TransferManager::post_contract_talks_news(TransferOffer *offer)
{
    Club *own_club;
    Person *contract;
    Club *clubs_2;
    Person *exchange_person;
    LinkedList *exchange;
    Club *buying_club;
    s32 value;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs_2[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    buying_club = &clubs_2[(s32)offer->buying_club_id];
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)buying_club) != 0) {
        Message news(4012, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (own_club != 0) {
            value = *(s32 *)own_club;
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(4, value);
        ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
        ((NewsObject *)&news)->set_value(7, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(8, (s32)offer->field_24);
        ((NewsObject *)&news)->set_value(9, 0);
        ((NewsObject *)&news)->set_value(10, 0);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, buying_club);
    }
    if (own_club != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)own_club) != 0) {
        exchange = offer->exchange_list;
        if (exchange != 0) {
            exchange->field_a = exchange->field_2;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                    {
                    Message o_frame_e0(4012, 0);
                    ((NewsObject *)&o_frame_e0)->set_value(0, *(s32 *)exchange_person);
                    ((NewsObject *)&o_frame_e0)->set_value(1, exchange_person->first_name->id);
                    ((NewsObject *)&o_frame_e0)->set_value(2, exchange_person->second_name->id);
                    ((NewsObject *)&o_frame_e0)->set_value(3, exchange_person->common_name->id);
                    ((NewsObject *)&o_frame_e0)->set_value(4, (s32)offer->buying_club_id);
                    ((NewsObject *)&o_frame_e0)->set_value(5, *(s32 *)own_club);
                    ((NewsObject *)&o_frame_e0)->set_value(7, (s32)offer->offer_id);
                    ((NewsObject *)&o_frame_e0)->set_value(8, (s32)offer->field_24);
                    ((NewsObject *)&o_frame_e0)->set_value(9, 0);
                    ((NewsObject *)&o_frame_e0)->set_value(10, 1);
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&o_frame_e0, own_club);
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
    }
}
