#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void TransferManager::post_agreed_date_news(TransferOffer *offer, s32 move_date)
{
    char clubs_2[120];
    Club **club_slot;
    Person *exchange_person;
    LinkedList *exchange;
    s32 value;
    Person *person;
    s8 exchange_count = 0;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4019, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            value = *(s32 *)club_unless_5(person);
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(5, value);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, offer->field_2f);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
        ((NewsObject *)&news)->set_value(9, (s8)(offer->completion_timing * 16) >> 4);
        ((NewsObject *)&news)->set_value(10, *(s16 *)move_date);
        ((NewsObject *)&news)->set_value(11, *(u16 *)(move_date + 2));
        exchange = offer->exchange_list;
        s8 value_index = 13;
        if (exchange != 0) {
            exchange->field_a = exchange->field_2;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, *(s32 *)exchange_person);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), exchange_person->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), exchange_person->second_name->id);
                        s8 value_2 = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), exchange_person->common_name->id);
                        value_index = value_2;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
        ((NewsObject *)&news)->set_value(12, exchange_count);
        if (((T *)g_00b7431c)->fn_007875e0((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
            ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
        } else if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}
