#include "game.h"
struct T {

};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
void before() {}

void ContractManager::post_transfer_interest_news(Person *person, Club *club)
{
    Club *interested_clubs[30];
    s32 left;
    s8 found_count;
    Club **slot;
    TransferManager *transfer_manager;
    s32 has_first_contract_flag_2;
    s8 count;
    s8 count_2;
    Club *club_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    s8 interested_count;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s32 count_3;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 *count_4;
    s32 value_11;
    s32 item;
    s32 club_index;
    s32 fee;
    s32 raw_fee;
    Club *valuation;
    Finance3 *balance;
    StaffContracts *contract;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        interested_count = 0;
        contract = (StaffContracts *)find_contract_with_club(person, club);
        List list;
        if (contract != 0) {
            Message message(3050, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)club);
            ((NewsObject *)&message)->set_value(1, *(s32 *)person);
            ((NewsObject *)&message)->set_value(2, person->first_name->id);
            ((NewsObject *)&message)->set_value(3, person->second_name->id);
            ((NewsObject *)&message)->set_value(4, person->common_name->id);
            ((NewsObject *)&message)->set_value(5, *(s32 *)club->manager);
            ((NewsObject *)&message)->set_value(6, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(7, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(8, club->manager->common_name->id);
            ((NewsObject *)&message)->set_value(9, contract->field_45);
            ((NewsObject *)&message)->set_value(10, (s8)((Bits4_4 *)(s32)&contract->squad_status)->field);
            ((NewsObject *)&message)->set_value(11, get_player_position_mask(person->player));
            ((NewsObject *)&message)->set_value(12, random_below(2));
            has_first_contract_flag_2 = has_first_contract_flag(person, club);
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && (has_first_contract_flag_2 != 0 || (s8)(contract->squad_status & 240) == 16)) {
                fee = person->value;
            } else {
                valuation = calculate_asking_price(club, 0, person, 0, 1, 1);
                raw_fee = (s32)(((double)random_below(41) * 0.01 + 0.8) * (double)(s32)valuation);
                if (raw_fee > 0x2710 && raw_fee < 0x30d40) {
                    fee = raw_fee / 0x2710 * 0x2710;
                } else if (raw_fee < 0xf4240) {
                    fee = raw_fee / 0x186a0 * 0x186a0;
                } else if (raw_fee < 0x4c4b40) {
                    fee = raw_fee / 0x3d090 * 0x3d090;
                } else {
                    fee = raw_fee / 0xf4240 * 0xf4240;
                }
            }
            ((NewsObject *)&message)->set_value(13, fee);
            if (fee >= 0x7a120) {
                ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    do {
                        if (interested_count >= 30) {
                            break;
                        }
                        if (is_managed_by_human(&clubs[*(s32 *)(item + 4)], 0, 1, 0, 0) != 0) {
                            balance = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[*(s32 *)(item + 4)]);
                            if (balance == 0 || (double)balance->get_transfer_funds(0, 0, 0, 1, 0) < (double)fee * 1.1) {
                                goto L25_l;
                            }
                        }
                        club_index = *(s32 *)(item + 4);
                        if (club_index > -1) {
                            interested_clubs[interested_count++] = &clubs[club_index];
                        }
                    L25_l:;
                        ;
                        item = ((LinkedList *)&list)->next_item();
                    } while (item != 0);
                } else {
                    interested_count = 0;
                }
                value_2 = interested_count;
                value_7 = 0;
                value_3 = value_2;
                value_5 = interested_count;
                if (value_2 - 1 > 0) {
                    do {
                        value_6 = value_7 + 1;
                        if (value_6 < interested_count) {
                            value_8 = value_6;
                            value_10 = (s32)&interested_clubs[value_7];
                            count_3 = value_3 - value_8;
                            count_4 = (s32 *)&interested_clubs[value_8];
                            do {
                                value_9 = *(s32 *)value_10;
                                value_11 = *count_4;
                                if (*(s16 *)(value_9 + 128) < *(s16 *)(value_11 + 128)) {
                                    *(s32 *)value_10 = value_11;
                                    *count_4 = value_9;
                                }
                                count_4++;
                                count_3--;
                            } while (count_3 != 0);
                            value_3 = value_2;
                        }
                        value_7 = value_6;
                    } while (value_6 < value_3 - 1);
                    value_5 = interested_count;
                    value_2 = value_3;
                }
                value_4 = value_2;
                if (value_5 >= 3) {
                    value_4 = 3;
                }
                count = 15;
                ((NewsObject *)&message)->set_value(14, value_4);
                count_2 = 0;
                while (1) {
                    value = value_2;
                    if (interested_count >= 3) {
                        value = 3;
                    }
                    if (count_2 < value) {
                        if (count_2 == 1) {
                            if (interested_clubs[1] == interested_clubs[0]) {
                                break;
                            }
                        } else if (count_2 == 2) {
                            club_2 = interested_clubs[2];
                            if (club_2 == interested_clubs[0] || club_2 == interested_clubs[1]) {
                                ((NewsObject *)&message)->set_value((s8)(count - 3), 2);
                                goto L53_l;
                            }
                        }
                        ((NewsObject *)&message)->set_value(count++, *(s32 *)interested_clubs[count_2]);
                        count_2++;
                    } else {
                        goto L53_l;
                    }
                }
                ((NewsObject *)&message)->set_value((s8)(count - 2), 1);
            L53_l:;
                ;
                ((NewsObject *)&message)->set_value(count, has_first_contract_flag_2 == 0);
                transfer_manager = (TransferManager *)(g_00de1f54);
                if (transfer_manager != 0 && person->player != 0) {
                    found_count = transfer_manager->collect_clubs_for_person(person, 538, (u32)interested_clubs, 30);
                } else {
                    found_count = 0;
                }
                if (found_count > 0) {
                    left = found_count;
                    slot = interested_clubs;
                    do {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, *slot);
                        slot++;
                        left--;
                    } while (left != 0);
                }
            }
        }
    }
}
