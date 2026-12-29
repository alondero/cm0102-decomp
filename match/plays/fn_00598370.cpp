#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 ITALY;  // g_009cf360
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    u32 calculate_wage_budget();  // fn_00598370
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
};

#pragma optimize("p", on)
u32 T::calculate_wage_budget()
{
    s32 self = (s32)this;
    s32 wage_limit;
    double number;
    s16 value;
    s32 club;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    double number_2;
    s16 value_8;
    s8 player_count;
    s32 left;
    s32 contract;
    s32 value_9;
    s32 person;
    s32 value_10;
    s32 left_2;
    s32 contract_2;
    s32 value_11;
    s32 person_2;
    s32 value_12;
    s32 left_3;
    s32 contract_3;
    s32 value_13;
    s32 person_3;
    s32 value_14;
    s32 left_4;
    s32 demanded_wage;
    s32 contract_4;
    s32 value_15;
    s32 person_4;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 12) = 0;
    club = *(s32 *)clubs + *(s32 *)(self + 8) * 581;
    player_count = 0;
    value_15 = club + 215;
    for (left_4 = 50; left_4 != 0; left_4--) {
        person_4 = *(s32 *)value_15;
        if (person_4 != 0) {
            player_count++;
            contract_4 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person_4, club);
            if (contract_4 != 0) {
                demanded_wage = *(s32 *)(contract_4 + 12);
                if (demanded_wage == -1) {
                    demanded_wage = (s32)((T *)contract_4)->calculate_demanded_wage(*(s32 *)value_15, club, 0, demanded_wage, 11, 0);
                }
                if (((T *)*(s32 *)contract_manager_2)->find_second_contract(*(s32 *)value_15) != 0 && ((Bits0_6 *)(contract_4 + 53))->field != 6) {
                    demanded_wage -= *(s32 *)(((T *)*(s32 *)contract_manager_2)->find_second_contract(*(s32 *)value_15) + 12);
                }
                if (demanded_wage > *(s32 *)(self + 16)) {
                    *(s32 *)(self + 16) = demanded_wage;
                }
                *(s32 *)(self + 12) += demanded_wage;
            }
        }
        value_15 += 4;
    }
    value_14 = club + 415;
    for (left_3 = 5; left_3 != 0; left_3--) {
        person_3 = *(s32 *)value_14;
        if (person_3 != 0) {
            contract_3 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_3);
            if (contract_3 != 0) {
                value_13 = *(s32 *)(contract_3 + 12);
                if (value_13 > *(s32 *)(self + 16)) {
                    *(s32 *)(self + 16) = value_13;
                }
                *(s32 *)(self + 12) += *(s32 *)(contract_3 + 12);
            }
        }
        value_14 += 4;
    }
    value_12 = club + 435;
    for (left_2 = 7; left_2 != 0; left_2--) {
        person_2 = *(s32 *)value_12;
        if (person_2 != 0) {
            contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
            if (contract_2 != 0) {
                value_11 = *(s32 *)(contract_2 + 12);
                if (value_11 > *(s32 *)(self + 16)) {
                    *(s32 *)(self + 16) = value_11;
                }
                *(s32 *)(self + 12) += *(s32 *)(contract_2 + 12);
            }
        }
        value_12 += 4;
    }
    value_10 = club + 463;
    for (left = 3; left != 0; left--) {
        person = *(s32 *)value_10;
        if (person != 0) {
            contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
            if (contract != 0) {
                value_9 = *(s32 *)(contract + 12);
                if (value_9 > *(s32 *)(self + 16)) {
                    *(s32 *)(self + 16) = value_9;
                }
                *(s32 *)(self + 12) += *(s32 *)(contract + 12);
            }
        }
        value_10 += 4;
    }
    if (player_count < 15) {
        value_8 = *(s16 *)(club + 128);
        if (value_8 > 0x128e) {
            value_5 = value_8 - 1950;
        } else {
            if (value_8 > 2250) {
                number_2 = (double)(value_8 - 2250) * 0.5 + 550.0;
            } else {
                number_2 = (double)value_8 * 0.25;
            }
            value_5 = (s32)number_2;
        }
        if (*(s8 *)(club + 100) != 1) {
            value_5 = (s32)((double)value_5 * 0.5);
        }
        value_7 = *(s32 *)(club + 83);
        if (value_7 != 0) {
            value_6 = *(s8 *)(value_7 + 126);
            if (value_6 < 1) {
                value_6 = 1;
            } else if (value_6 > 3) {
                value_6 = 3;
            }
            value_5 = value_5 / value_6;
        }
        *(s32 *)(self + 12) += (-player_count + 15) * value_5;
    }
    if (*(s8 *)(club + 100) == 1) {
        value_4 = *(s32 *)(club + 83);
        if (value_4 != 0) {
            value_3 = *(s32 *)value_4;
            if (value_3 == ENGLAND || value_3 == ITALY) {
                value_2 = *(s16 *)(club + 128);
                if (value_2 > 0x1482) {
                    number = (double)(value_2 * value_2) * 0.001;
                    goto L62_l;
                }
                if (value_2 > 3250) {
                    number = (double)(value_2 * value_2) * 0.0008;
                    goto L62_l;
                }
                number = (double)(value_2 * value_2) * 0.0006;
                goto L62_l;
            }
        }
        number = (double)(*(s16 *)(club + 128) * *(s16 *)(club + 128)) * 0.0004;
    } else {
        value = *(s16 *)(club + 128);
        if (value > 3250) {
            number = (double)(value * value) * 0.0002;
        } else {
            number = (double)(value * value) * 0.0001;
        }
    }
L62_l:;
    ;
    *(s32 *)(self + 12) = (s32)(number + (double)*(s32 *)(self + 12));
    wage_limit = ((T *)self)->get_wage_limit_for_person(0, -1);
    *(s32 *)(self + 20) = wage_limit;
    return wage_limit;
}
