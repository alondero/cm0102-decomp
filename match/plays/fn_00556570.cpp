#include "game.h"
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};

void Discipline::restore_parked_bans(Person *person)
{
    s32 self = (s32)this;
    s32 values[4];
    s8 count;
    s32 player_record;
    s32 value;
    s32 unused;
    s16 ban_index;
    RuleBook *rule_book;
    s8 value_2;
    s32 value_3;
    char *text;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 club;
    s32 unused_2;
    s32 value_9;
    s32 value_10;
    s32 *count_2;
    char *item;
    LinkedList *linked_list;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 player_record_2;
    s32 value_15;
    s16 ban_index_2;
    s8 value_16;
    s32 person_id;
    ContractManager *contract_manager_2_2;
    values[0] = 0;
    text = (char *)*(s32 *)(self + 20);
    value_4 = *(s32 *)person;
    contract_manager_2_2 = contract_manager_2;
    values[1] = 0;
    values[2] = 0;
    value_5 = value_4 * 8;
    values[3] = 0;
    value_3 = value_5 * 4 + (s32)text - value_4 * 3;
    club = (s32)club_of(person);
    linked_list = (LinkedList *)(self + 28);
    linked_list->field_a = (ListNode *)*(s32 *)(self + 30);
    item = (char *)linked_list->next_item();
    if (item != 0) {
        do {
            if (*(s8 *)(value_3 + 28) <= 0) {
                break;
            }
            person_id = *(s32 *)person;
            if (*(s32 *)item == person_id) {
                value_16 = *(s8 *)(item[4] * 5 + value_3);
                if (value_16 != -1) {
                    player_record_2 = ((RuleBook *)((s32 *)*(s32 *)self)[value_16])->get_player_record((char *)person_id, 0);
                    if (player_record_2 != 0) {
                        ban_index_2 = *(s16 *)(player_record_2 + 6);
                        if (ban_index_2 > -1) {
                            ((T *)self)->remove_ban(*(s32 *)person, ban_index_2);
                        }
                        value_15 = *(s32 *)person * 29 + item[4] * 5;
                        *(s8 *)(*(s32 *)(self + 20) + value_15) = -1;
                        *(s32 *)(*(s32 *)(self + 20) + value_15 + 1) = -1;
                        *(s32 *)player_record_2 = -1;
                    }
                }
                value_14 = item[4];
                value_11 = (s32)(item + 5);
                value_13 = value_3 + value_14 * 4;
                values[value_14] = 1;
                value_12 = value_14 + value_13;
                *(s32 *)value_12 = *(s32 *)value_11;
                *(s8 *)(value_12 + 4) = *(s8 *)(value_11 + 4);
                linked_list->remove_matching_item(item);
                *(s8 *)(value_3 + 28) -= 1;
            }
            item = (char *)linked_list->next_item();
        } while (item != 0);
    }
    count = 0;
    count_2 = values;
    while (count < 4) {
        if (*count_2 == 0 && count != 3) {
            value_2 = *(s8 *)(count * 5 + value_3);
            if (value_2 != -1) {
                rule_book = (RuleBook *)((s32 *)*(s32 *)self)[value_2];
                value_9 = rule_book->field_17;
                if (value_9 != -1) {
                    if (club != 0) {
                        value_10 = *(s32 *)(club + 83);
                        if (value_10 != 0) {
                            if (*(s32 *)value_10 == value_9) {
                                goto L32_l;
                            }
                        }
                    }
                } else {
                    value_6 = rule_book->field_1b;
                    if (value_6 != -1 && club != 0) {
                        value_8 = *(s32 *)(club + 83);
                        if (value_8 != 0) {
                            value_7 = *(s32 *)(value_8 + 113);
                            if (value_7 != 0 && *(s32 *)value_7 == value_6) {
                                goto L32_l;
                            }
                        }
                    }
                }
                player_record = rule_book->get_player_record((char *)*(s32 *)person, 0);
                if (player_record != 0) {
                    ban_index = *(s16 *)(player_record + 6);
                    if (ban_index > -1) {
                        ((T *)self)->remove_ban(*(s32 *)person, ban_index);
                    }
                    value = count * 5 + *(s32 *)person * 29;
                    *(s8 *)(*(s32 *)(self + 20) + value) = -1;
                    *(s32 *)(*(s32 *)(self + 20) + value + 1) = -1;
                    *(s32 *)player_record = -1;
                }
            }
        }
    L32_l:;
        ;
        count++;
        count_2++;
    }
}
