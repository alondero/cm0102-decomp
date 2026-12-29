#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void TransferManager::post_counter_offer_news(TransferOffer2 *counter, TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    Person *exchange_person;
    LinkedList *exchange;
    Person *person;
    s8 exchange_count = 0;
    person = (Person *)(*(s32 *)g_00ae23bc + counter->field_c * 110);
    s8 club_count_2 = collect_interested_clubs(offer, 1, (u32)clubs_2, 30);
    Message news(4002, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, counter->club_id);
    s32 value = (s32)club_unless_5(person);
    ((NewsObject *)&news)->set_value(5, *(s32 *)value);
    ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(7, (s32)offer->field_24);
    ((NewsObject *)&news)->set_value(8, counter->field_20);
    ((NewsObject *)&news)->set_value(9, counter->field_24);
    ((NewsObject *)&news)->set_value(10, counter->fee);
    ((NewsObject *)&news)->set_value(11, offer->status);
    ((NewsObject *)&news)->set_value(12, counter->get_total_value(0, 1, 0, 1));
    exchange = counter->exchange_list;
    s8 value_index = 14;
    if (exchange != 0) {
        exchange->field_a = exchange->field_2;
        s32 item = counter->exchange_list->next_item();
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
                item = counter->exchange_list->next_item();
            } while (item != 0);
        }
    }
    ((NewsObject *)&news)->set_value(13, exchange_count);
    if (club_count_2 > 0) {
        s32 left = club_count_2;
        club_slot = (Club **)clubs_2;
        do {
            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
}
