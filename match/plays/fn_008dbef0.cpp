#include "game.h"
struct T {
    s32 fn_007875e0(s32);
    s32 collect_interested_clubs(s32, s32, s32, s32);  // fn_008d1130
};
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
extern "C" s32 g_00b7431c;
#pragma pack(1)
void before() {}

Club *TransferManager::post_signing_news(TransferOffer *offer)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[224];
        char text_ec[120];
        u8 unused_3[12];
    } frame;
    Club *result;
    s32 value;
    s32 left;
    Club **club_slot;
    s8 value_2;
    s8 value_index;
    s8 value_3;
    Person *person;
    Club *club;
    s32 unused_4;
    s8 exchange_count;
    s32 item;
    Person *exchange_person;
    LinkedList *exchange_list;
    s32 contract;
    s32 unused_5;
    s32 value_4;
    s32 unused_6;
    s32 unused_7;
    exchange_count = 0;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    result = (Club *)((T *)this)->collect_interested_clubs((s32)offer, 95, (u32)frame.text_ec, 30);
    if ((s8)(s32)result != 0) {
        Message news(4008, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            value_4 = *(s32 *)club_unless_5(person);
        } else {
            value_4 = -1;
        }
        ((NewsObject *)&news)->set_value(5, value_4);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(1, 1, 0, 1));
        ((NewsObject *)&news)->set_value(9, offer->field_2f);
        ((NewsObject *)&news)->set_value(12, offer->job);
        ((NewsObject *)&news)->set_value(13, ((TransferOffer2 *)offer)->get_add_on_fees());
        if (offer->field_2f != 0) {
            if (club_unless_5(person) != 0 && ((Bits0_4 *)(s32)&offer->completion_timing)->field == 3) {
                contract = (s32)contract_manager_2->find_contract(person);
                if (contract != 0) {
                    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                    if (date_earlier((u32)frame.text, contract + 45) != 0) {
                        ((NewsObject *)&news)->set_value(10, *(s16 *)(contract + 45));
                        ((NewsObject *)&news)->set_value(11, *(u16 *)(contract + 47));
                        goto L22_l;
                    }
                }
                ((NewsObject *)&news)->set_value(10, 0);
                ((NewsObject *)&news)->set_value(11, 0);
            }
        }
    L22_l:;
        ;
        exchange_list = offer->exchange_list;
        value_index = 15;
        value_index = 15;
        if (exchange_list != 0) {
            exchange_list->field_a = exchange_list->field_2;
            item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, *(s32 *)exchange_person);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), exchange_person->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), exchange_person->second_name->id);
                        value_3 = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), exchange_person->common_name->id);
                        value_index = value_3;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
        ((NewsObject *)&news)->set_value(14, exchange_count);
        frame.text[0] = value_index;
        value_2 = value_index + 1;
        ((NewsObject *)&news)->set_value(*(s32 *)frame.text, random_below(3));
        if (person->player != 0) {
            ((NewsObject *)&news)->set_value(value_2, 1);
            club = club_unless_5(person);
            ((NewsObject *)&news)->set_value((s8)(value_index + 2), get_player_strength_flags(person, club));
            ((NewsObject *)&news)->set_value((s8)(value_index + 3), get_player_position_mask(person->player));
        } else {
            ((NewsObject *)&news)->set_value(value_2, 0);
        }
        if (((T *)g_00b7431c)->fn_007875e0((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
            result = (Club *)((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            value = (u8)(s32)result;
            if ((s8)(s32)result > 0) {
                left = (s8)(s32)result;
                club_slot = (Club **)frame.text_ec;
                do {
                    result = ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                    club_slot++;
                    left--;
                } while (left != 0);
            } else {
                result = (Club *)value;
            }
        }
    }
    return result;
}
