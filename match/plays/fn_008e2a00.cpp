#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}

void TransferManager::post_transfer_blocked_news(TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    Person *blocked_person;
    Person *exchange_person;
    Club *own_club;
    Person *contract;
    Club *clubs_3;
    LinkedList *exchange;
    Club *buying_club;
    Person *person;
    Person *contract_2;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    clubs_3 = clubs;
    found_contract = contract;
    if (contract != 0 && (s8)(*(s8 *)&contract->nation_contract_expires.leap & 63) != 5) {
        own_club = &clubs_3[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 blocked_count = 0;
    buying_club = &clubs_3[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4025, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            contract_2 = contract_manager_2->find_contract(person);
            found_contract = contract_2;
            if (contract_2 != 0 && ((Bits0_6 *)(s32)&contract_2->nation_contract_expires.leap)->field != 5) {
                ((NewsObject *)&news)->set_value(5, *(s32 *)&clubs[(s32)contract_2->first_name]);
            } else {
                ((NewsObject *)&news)->set_value(5, *(s32 *)0);
            }
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, is_work_permit_needed(person, buying_club, 0));
        exchange = offer->exchange_list;
        blocked_person = 0;
        if (exchange != 0) {
            exchange->field_a = exchange->field_2;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                blocked_person = 0;
                do {
                    exchange_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                    if (is_work_permit_needed(exchange_person, own_club, 0) != 0) {
                        if (blocked_person == 0) {
                            blocked_person = exchange_person;
                        }
                        blocked_count++;
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            } else {
                blocked_person = 0;
            }
        }
        ((NewsObject *)&news)->set_value(7, blocked_count);
        if (blocked_person != 0) {
            ((NewsObject *)&news)->set_value(8, *(s32 *)blocked_person);
            ((NewsObject *)&news)->set_value(9, blocked_person->first_name->id);
            ((NewsObject *)&news)->set_value(10, blocked_person->second_name->id);
            ((NewsObject *)&news)->set_value(11, blocked_person->common_name->id);
        }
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
}
