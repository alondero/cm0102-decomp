#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

Club *TransferManager::post_transfer_news(TransferOffer *offer)
{
    char text[8];
    Club *result;
    Club *buying_club;
    Club *clubs_2;
    Club *own_club;
    Person *contract;
    s32 value;
    Person *person;
    s8 exchange_count = 0;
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
    Date permit_date;
    if (own_club != 0 && ((Bits0_6 *)(s32)&contract_manager_2->find_contract(person)->nation_contract_expires.leap)->field == 5) {
        own_club = 0;
    }
    Message news(4005, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
    if (own_club != 0) {
        value = *(s32 *)own_club;
    } else {
        value = -1;
    }
    ((NewsObject *)&news)->set_value(5, value);
    ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(7, (s32)offer->field_24);
    ((NewsObject *)&news)->set_value(8, (s32)offer->fee);
    ((NewsObject *)&news)->set_value(9, offer->status);
    ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
    ((NewsObject *)&news)->set_value(12, offer->field_2f);
    ((NewsObject *)&news)->set_value(17, offer->job);
    get_offer_completion_date(offer, (u32)&permit_date);
    s32 value_2 = *(s32 *)&permit_date;
    *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
    if (date_earlier((u32)text, (u32)&permit_date) != 0) {
        ((NewsObject *)&news)->set_value(14, (s16)value_2);
        ((NewsObject *)&news)->set_value(15, (u16)*(s32 *)&permit_date.year);
        ((NewsObject *)&news)->set_value(13, (s8)(offer->completion_timing * 16) >> 4);
    } else {
        ((NewsObject *)&news)->set_value(14, 0);
        ((NewsObject *)&news)->set_value(15, 0);
        ((NewsObject *)&news)->set_value(13, 0);
    }
    s32 exchange_list = (s32)offer->exchange_list;
    if (exchange_list != 0) {
        exchange_count = *(s8 *)exchange_list;
    }
    ((NewsObject *)&news)->set_value(11, exchange_count);
    if (own_club != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)own_club) != 0 && offer->status != 12 && (offer->field_2f == 0 || ((Bits0_4 *)(s32)&offer->completion_timing)->field == 0)) {
        ((NewsObject *)&news)->set_value(16, *(s32 *)own_club);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, own_club);
    }
    result = (Club *)((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)buying_club);
    if (result != 0) {
        ((NewsObject *)&news)->set_value(16, *(s32 *)buying_club);
        result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, buying_club);
    }
    return result;
}
