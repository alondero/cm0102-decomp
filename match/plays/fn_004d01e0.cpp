#include "game.h"
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
void before() {}

void ContractManager::sign_loan_contract(StaffContracts *contract)
{
    s32 *self = (s32 *)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 club;
    Club *old_club;
    Person *person;
    s32 value_5;
    s32 person_count_2;
    Person *person_2;
    ContractManager *contract_manager_3;
    s32 value_6;
    char *allocate_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *text;
    s8 *count;
    s32 value_11;
    s32 left;
    s32 *count_2;
    Person *person_3;
    s32 count_3;
    s32 value_12;
    StaffContracts *staff_contracts;
    s32 value_13;
    ClubRecords2 *start_date;
    s32 value_14;
    s8 *count_4;
    s32 value_15;
    s32 left_2;
    s32 *count_5;
    Club *club_2;
    Club *club_3;
    s32 club_index;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    PlayerStats *player_stats_2;
    s32 club_index_2;
    Date date;
    person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
    if (person_2 == 0) {
        person = 0;
    } else {
        person_count_2 = *(s32 *)person_2;
        if (person_count_2 >= person_count) {
            person = 0;
        } else {
            value_5 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
            if (value_5 < 0) {
                person = 0;
            } else {
                person = (Person *)(value_5 * 80 + *(s32 *)contract_manager_2);
            }
        }
    }
    found_contract = person;
    if (person != 0) {
        old_club = &clubs[(s32)person->first_name];
        if (old_club != 0) {
            ((ClubRecords2 *)&date)->copy_date(&person_2->joined_club);
            club_index = (s32)contract->club_index;
            value_16 = (s32)clubs + club_index;
            club_3 = (Club *)(club_index * 580 + value_16);
            club_index_2 = *(s32 *)club_3;
            club_2 = club_3;
            player_stats_2 = (PlayerStats *)player_stats;
            club = (s32)club_2;
            player_stats_2->archive_season_stats(person_2, -1, 0, 1, club_index_2, 0);
            if (person_2 != 0) {
                value_22 = *(s32 *)person_2;
                if (value_22 < person_count) {
                    value_21 = *(s32 *)(value_22 * 79 + (s32)person_contract_index);
                    if (value_21 >= 0) {
                        value_20 = value_21 * 80 + *self;
                        value_3 = value_20;
                        if (value_20 != 0) {
                            if (has_internal_reserves(old_club) != 0) {
                                value_19 = value_3;
                                value_18 = *(s8 *)(value_19 + 53);
                                if (((Bits0_1 *)(s32)&person_2->playing_squad)->field == 0) {
                                    value_17 = value_18 | 64;
                                    goto L22_l;
                                }
                            } else if (get_linked_club(old_club, 0, 1) != 0) {
                                value_19 = value_3;
                                value_18 = *(s8 *)(value_19 + 53);
                                if (old_club != person_2->club) {
                                    value_17 = value_18 | 64;
                                    goto L22_l;
                                }
                            } else {
                                value_18 = *(s8 *)(value_3 + 53);
                            }
                            value_19 = value_3;
                            value_17 = value_18 & 191;
                        L22_l:;
                            ;
                            *(s8 *)(value_19 + 53) = value_17;
                            ((VirtualStaff *)virtual_staff)->remove_virtual_players((u32 *)club_2, 0);
                            tactics_manager->remove_player_from_tactics(person_2->club, person_2, 0, 1);
                            tactics_manager->remove_player_from_tactics(person_2->club, person_2, 1, 1);
                            add_person_to_club(club_2, person_2, 11, &game_date, 1, 0);
                            ((ClubRecords2 *)&person_2->joined_club)->copy_date(&date);
                            value_13 = *(s32 *)(*(s32 *)person_2 * 79 + (s32)person_contract_index + 4);
                            if (value_13 > -1) {
                                staff_contracts = (StaffContracts *)(value_13 * 80 + *self);
                                *(s32 *)staff_contracts = *(s32 *)contract;
                                staff_contracts->club_index = contract->club_index;
                                staff_contracts->field_8 = contract->field_8;
                                staff_contracts->wage = contract->wage;
                                count_5 = &staff_contracts->field_10;
                                value_15 = (s32)contract - (s32)staff_contracts;
                                for (left_2 = 3; left_2 != 0; left_2--) {
                                    *count_5 = *(s32 *)(value_15 + (s32)count_5);
                                    count_5++;
                                }
                                count_4 = &staff_contracts->field_1c;
                                value_14 = -(s32)staff_contracts - 28;
                                do {
                                    *count_4 = *(s8 *)((s32)count_4 + value_15);
                                    count_4++;
                                } while ((u32)((s32)count_4 + value_14) < 5);
                                start_date = (ClubRecords2 *)&staff_contracts->start_date;
                                staff_contracts->field_21 = contract->field_21;
                                start_date->copy_date((Date *)&contract->start_date);
                                ((ClubRecords2 *)&staff_contracts->expiry_date)->copy_date((Date *)&contract->expiry_date);
                                ((SBits0_6 *)(s32)&staff_contracts->contract_type)->field = ((SBits0_6 *)(s32)&contract->contract_type)->field;
                                ((SBits6_1 *)(s32)&staff_contracts->contract_type)->field = ((SBits6_1 *)(s32)&contract->contract_type)->field;
                                ((Bits7_1 *)(s32)&staff_contracts->contract_type)->field = ((Bits7_1 *)(s32)&contract->contract_type)->field;
                                staff_contracts->field_36 = contract->field_36;
                                staff_contracts->field_3a = contract->field_3a;
                                staff_contracts->field_3b = contract->field_3b;
                                staff_contracts->happiness = contract->happiness;
                                staff_contracts->field_3e = contract->field_3e;
                                staff_contracts->field_3f = contract->field_3f;
                                staff_contracts->concerns = contract->concerns;
                                staff_contracts->mood = contract->mood;
                                staff_contracts->field_45 = contract->field_45;
                                staff_contracts->field_49 = contract->field_49;
                                staff_contracts->field_4a = contract->field_4a;
                                staff_contracts->flags = contract->flags;
                                ((Bits0_4 *)(s32)&staff_contracts->squad_status)->field = ((Bits0_4 *)(s32)&contract->squad_status)->field;
                                ((Bits4_4 *)(s32)&staff_contracts->squad_status)->field = ((Bits4_4 *)(s32)&contract->squad_status)->field;
                            } else {
                                value_12 = self[2];
                                text = (char *)*self;
                                count_3 = 0;
                                value_2 = 0;
                                value_10 = (s32)text;
                                if (value_12 > 0) {
                                    do {
                                        if (*(s32 *)value_10 == -1) {
                                            person_3 = (Person *)*(s32 *)contract;
                                            value_4 = count_3;
                                            *(s32 *)value_10 = (s32)person_3;
                                            *(s32 *)(value_10 + 4) = (s32)contract->club_index;
                                            *(s32 *)(value_10 + 8) = contract->field_8;
                                            *(s32 *)(value_10 + 12) = contract->wage;
                                            count_2 = (s32 *)(value_10 + 16);
                                            value_11 = (s32)contract - value_10;
                                            for (left = 3; left != 0; left--) {
                                                *count_2 = *(s32 *)(value_11 + (s32)count_2);
                                                count_2++;
                                            }
                                            count = (s8 *)(value_10 + 28);
                                            do {
                                                *count = *(s8 *)((s32)count + value_11);
                                                count++;
                                            } while ((u32)((s32)count - value_10 - 28) < 5);
                                            *(s32 *)(value_10 + 33) = (s32)contract->field_21;
                                            ((ClubRecords2 *)(value_10 + 37))->copy_date((Date *)&contract->start_date);
                                            ((ClubRecords2 *)(value_10 + 45))->copy_date((Date *)&contract->expiry_date);
                                            ((SBits0_6 *)(value_10 + 53))->field = ((SBits0_6 *)(s32)&contract->contract_type)->field;
                                            ((SBits6_1 *)(value_10 + 53))->field = ((SBits6_1 *)(s32)&contract->contract_type)->field;
                                            ((Bits7_1 *)(value_10 + 53))->field = ((Bits7_1 *)(s32)&contract->contract_type)->field;
                                            *(s32 *)(value_10 + 54) = contract->field_36;
                                            *(s8 *)(value_10 + 58) = contract->field_3a;
                                            *(s16 *)(value_10 + 59) = contract->field_3b;
                                            *(s8 *)(value_10 + 61) = contract->happiness;
                                            *(s8 *)(value_10 + 62) = contract->field_3e;
                                            *(s8 *)(value_10 + 63) = contract->field_3f;
                                            *(s32 *)(value_10 + 64) = contract->concerns;
                                            *(s8 *)(value_10 + 68) = contract->mood;
                                            *(s32 *)(value_10 + 69) = contract->field_45;
                                            *(s8 *)(value_10 + 73) = contract->field_49;
                                            *(s32 *)(value_10 + 74) = (s32)contract->field_4a;
                                            *(s8 *)(value_10 + 78) = contract->flags;
                                            ((Bits0_4 *)(value_10 + 79))->field = ((Bits0_4 *)(s32)&contract->squad_status)->field;
                                            ((Bits4_4 *)(value_10 + 79))->field = ((Bits4_4 *)(s32)&contract->squad_status)->field;
                                            value_9 = value_4;
                                            *(s32 *)(*(s32 *)person_2 * 79 + (s32)person_contract_index + 4) = value_9;
                                            return;
                                        }
                                        count_3++;
                                        value_10 += 80;
                                    } while (count_3 < value_12);
                                    value = count_3;
                                }
                                value_8 = self[1];
                                if (value_12 >= value_8) {
                                    value_7 = value_8 + 100;
                                    self[1] = value_7;
                                    if (text != 0) {
                                        allocate_2 = (char *)fn_00945667((s32)text, value_7 * 80);
                                    } else {
                                        allocate_2 = (char *)allocate(value_7 * 80);
                                    }
                                    *self = (s32)allocate_2;
                                    if (allocate_2 == 0) REPORT_ERROR(contract_manager_source, 0x1708);
                                }
                                *(s32 *)(*(s32 *)person_2 * 79 + (s32)person_contract_index + 4) = self[2];
                                value_6 = self[2];
                                contract_manager_3 = (ContractManager *)(value_6 * 80 + *self);
                                self[2] = value_6 + 1;
                                contract_manager_3->copy_contract(contract);
                            }
                            ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(old_club))->calculate_wage_budget();
                            ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club))->calculate_wage_budget();
                            return;
                        }
                    }
                }
            }
            REPORT_ERROR(contract_manager_source, 0x16a9);
        }
    }
}
