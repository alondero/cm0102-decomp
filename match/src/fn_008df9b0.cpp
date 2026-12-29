#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
    void fn_008c6db0(s32);
};

void TransferManager::cancel_offers_for_player(Person *person)
{
    Club *local_ac__0[40];
    char local_fc[80];
    s32 unused;
    s8 club_count_2;
    s32 unused_2;
    s8 told_count;
    s8 j;
    s32 unused_3;
    Club *own_club;
    Person *contract;
    s32 item;
    TransferOffer *transfer_offer;
    Club *owner_club;
    Person *contract_2;
    Person *target_person;
    Club *club;
    Person *contract_3;
    s32 offer_item;
    TransferOffer *offer;
    s32 value;
    Person *contract_4;
    Person *contract_5;
    s32 exchange_item;
    LinkedList *exchange_list;
    List offer_list;
    told_count = 0;
    told_count = 0;
    if (find_offers_for_player(person, (LinkedList *)&offer_list, 0) != 0) {
        *(s32 *)((u8 *)&offer_list + 10) = *(s32 *)((u8 *)&offer_list + 2);
        offer_item = ((LinkedList *)&offer_list)->next_item();
        if (offer_item != 0) {
            do {
                offer = (TransferOffer *)((s32 *)*(s32 *)this)[*(s32 *)offer_item];
                if (offer->status == 19) {
                    remove_future_transfer(offer);
                }
                offer->status = 16;
                schedule_offer(offer, 10, 0);
                ((T *)this)->fn_008c6db0((s32)offer);
                contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id]);
                exchange_list = offer->exchange_list;
                offer->field_10 = 0;
                if (exchange_list != 0) {
                    exchange_list->field_a = exchange_list->field_2;
                    exchange_item = offer->exchange_list->next_item();
                    if (exchange_item != 0) {
                        do {
                            contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)exchange_item * 110), offer->offer_id);
                            *(s8 *)(exchange_item + 4) = 0;
                            exchange_item = offer->exchange_list->next_item();
                        } while (exchange_item != 0);
                    }
                }
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
                    {
                    Message message(4017, 0);
                    ((NewsObject *)&message)->set_value(0, *(s32 *)person);
                    ((NewsObject *)&message)->set_value(1, person->first_name->id);
                    ((NewsObject *)&message)->set_value(2, person->second_name->id);
                    ((NewsObject *)&message)->set_value(3, person->common_name->id);
                    ((NewsObject *)&message)->set_value(4, (s32)offer->buying_club_id);
                    contract_5 = contract_manager_2->find_contract(person);
                    found_contract = contract_5;
                    if (contract_5 != 0 && ((Bits0_6 *)(s32)&contract_5->nation_contract_expires.leap)->field != 5 && &clubs[(s32)contract_5->first_name] != 0) {
                        contract_4 = contract_manager_2->find_contract(person);
                        found_contract = contract_4;
                        value = *(s32 *)(contract_4 != 0 && ((Bits0_6 *)(s32)&contract_4->nation_contract_expires.leap)->field != 5 ? &clubs[(s32)contract_4->first_name] : 0);
                    } else {
                        value = 0;
                    }
                    ((NewsObject *)&message)->set_value(5, value);
                    ((NewsObject *)&message)->set_value(12, 0);
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, &clubs[(s32)offer->buying_club_id]);
                    }
                    local_ac__0[told_count++] = &clubs[(s32)offer->buying_club_id];
                }
                offer_item = ((LinkedList *)&offer_list)->next_item();
            } while (offer_item != 0);
        }
    }
    ((LinkedList *)&offer_list)->clear_list();
    if (find_club_exchange_offers(person, (LinkedList *)&offer_list) != 0) {
        *(s32 *)((u8 *)&offer_list + 10) = *(s32 *)((u8 *)&offer_list + 2);
        item = ((LinkedList *)&offer_list)->next_item();
        if (item != 0) {
            do {
                transfer_offer = (TransferOffer *)((s32 *)*(s32 *)this)[*(s32 *)item];
                contract_2 = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)transfer_offer->person_id * 110));
                found_contract = contract_2;
                if (contract_2 != 0 && ((Bits0_6 *)(s32)&contract_2->nation_contract_expires.leap)->field != 5) {
                    owner_club = &clubs[(s32)contract_2->first_name];
                } else {
                    owner_club = 0;
                }
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)owner_club) != 0) {
                    target_person = (Person *)(*(s32 *)g_00ae23bc + (s32)transfer_offer->person_id * 110);
                    {
                    Message o_frame_1d4(4017, 0);
                    ((NewsObject *)&o_frame_1d4)->set_value(0, *(s32 *)person);
                    ((NewsObject *)&o_frame_1d4)->set_value(1, person->first_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(2, person->second_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(3, person->common_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(4, *(s32 *)owner_club);
                    contract_3 = contract_manager_2->find_contract(person);
                    found_contract = contract_3;
                    if (contract_3 != 0 && ((Bits0_6 *)(s32)&contract_3->nation_contract_expires.leap)->field != 5) {
                        club = &clubs[(s32)contract_3->first_name];
                    } else {
                        club = 0;
                    }
                    ((NewsObject *)&o_frame_1d4)->set_value(5, *(s32 *)club);
                    ((NewsObject *)&o_frame_1d4)->set_value(6, (s32)transfer_offer->fee);
                    ((NewsObject *)&o_frame_1d4)->set_value(7, person->value + (s32)transfer_offer->fee);
                    ((NewsObject *)&o_frame_1d4)->set_value(8, *(s32 *)target_person);
                    ((NewsObject *)&o_frame_1d4)->set_value(9, target_person->first_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(10, target_person->second_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(11, target_person->common_name->id);
                    ((NewsObject *)&o_frame_1d4)->set_value(12, 1);
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&o_frame_1d4, owner_club);
                    }
                    local_ac__0[told_count++] = owner_club;
                }
                transfer_offer->remove_exchange_person(person);
                item = ((LinkedList *)&offer_list)->next_item();
            } while (item != 0);
        }
    }
    club_count_2 = collect_clubs_for_person(person, 10, (u32)local_fc, 20);
    if (club_count_2 != 0) {
        Message o_frame_f4(4017, 0);
        ((NewsObject *)&o_frame_f4)->set_value(0, *(s32 *)person);
        ((NewsObject *)&o_frame_f4)->set_value(1, person->first_name->id);
        ((NewsObject *)&o_frame_f4)->set_value(2, person->second_name->id);
        ((NewsObject *)&o_frame_f4)->set_value(3, person->common_name->id);
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
            own_club = &clubs[(s32)contract->first_name];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&o_frame_f4)->set_value(5, *(s32 *)own_club);
        ((NewsObject *)&o_frame_f4)->set_value(12, 2);
        for (s8 i = 0; i < club_count_2; i++) {
            for (j = 0; j < told_count; j++) {
                if (((s32 *)local_fc)[i] == ((s32 *)local_ac__0)[j]) {
                    goto L43_l;
                }
            }
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&o_frame_f4, (Club *)((s32 *)local_fc)[i]);
        L43_l:;
        }
    }
}
