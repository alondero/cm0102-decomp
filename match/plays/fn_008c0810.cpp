#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00de1f54;
s32 has_contract_status_flags_2(s32, s32);  // fn_00544600
s32 is_disliked_club(s32, s32);  // fn_00547d30
s32 is_favourite_club(s32, s32);  // fn_00547d60
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s8 get_concerns();  // fn_008676f0
    void add_complaint(s32, s32);  // fn_00867700
    void add_transfer_offer(s32, s32);  // fn_008be300
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void complete_offer(s32, s32);  // fn_008c0810
    void schedule_offer(s32, s32, s32);  // fn_008c6220
    void clear_offer();  // fn_008e5680
    void fn_008e5710();
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
    s32 get_perceived_value(s32, s32, s32, s32, s32);  // fn_008e7b50
};

#pragma optimize("p", on)
void T::complete_offer(s32 offer_ref, s32 is_direct)
{
    s32 self = (s32)this;
    u8 frame__8[68];
    s32 value;
    u8 *pointer = frame__8 + 18;
    s32 shortlist_entry;
    s32 buying_club;
    s32 value_2;
    s32 source;
    s32 idx;
    s32 offer;
    s32 person;
    s32 total_value;
    s32 saved_wages;
    s32 value_3;
    s32 total_wages;
    s32 value_4;
    s32 asking_price;
    s32 wage_budget;
    s32 contract;
    s32 value_5;
    double number;
    double number_2;
    s32 player_value;
    double number_3;
    double number_4;
    s8 count;
    s8 value_6;
    s32 club;
    s32 unused;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 item;
    s32 person_2;
    s32 buying_club_2;
    s32 unused_2;
    s32 value_11;
    s32 value_12;
    s32 unused_3;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    ((T *)(u32)(u8 *)&frame__8)->clear_offer();
    if (is_direct != 0) {
        source = offer_ref;
    } else {
        offer = *(s32 *)offer_ref;
        idx = *(s32 *)(offer + 40);
        if (idx == -1) {
            *(s8 *)(offer + 44) = 16;
            ((T *)self)->schedule_offer(*(s32 *)offer_ref, 1, 0);
            goto L106_l;
        }
        if (idx < *(s32 *)(self + 16)) {
            source = *(s32 *)(self + 12) + idx * 4;
        } else {
            source = *(s32 *)(self + 12);
        }
    }
    value_14 = *(s32 *)source;
    *(s32 *)((u8 *)&frame__8 + 0) = *(s32 *)value_14;
    *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(value_14 + 4);
    *(s32 *)((u8 *)&frame__8 + 8) = *(s32 *)(value_14 + 8);
    *(s32 *)((u8 *)&frame__8 + 12) = *(s32 *)(value_14 + 12);
    *(s8 *)((u8 *)&frame__8 + 16) = *(s8 *)(value_14 + 16);
    value_17 = value_14 + 18;
    *(s8 *)((u8 *)&frame__8 + 17) = *(s8 *)(value_14 + 17);
    ((T *)(u32)pointer)->copy_date(value_17);
    *(s8 *)(pointer + 8) = *(s8 *)(value_14 + 26);
    *(s32 *)(pointer + 9) = *(s32 *)(value_14 + 27);
    *(s8 *)(pointer + 13) = *(s8 *)(value_14 + 31);
    *(Words2 *)(pointer + 14) = *(Words2 *)(value_14 + 32);
    *(s32 *)(pointer + 22) = *(s32 *)(value_14 + 40);
    *(s8 *)(pointer + 26) = *(s8 *)(value_14 + 44);
    *(s8 *)(pointer + 27) = *(s8 *)(value_14 + 45);
    *(s8 *)(pointer + 28) = *(s8 *)(value_14 + 46);
    *(s8 *)(pointer + 29) = *(s8 *)(value_14 + 47);
    ((SBits0_4 *)(pointer + 30))->field = ((SBits0_4 *)(value_14 + 48))->field;
    ((Bits32_0_4 *)(pointer + 31))->field = ((Bits32_0_4 *)(value_14 + 49))->field;
    value_16 = value_14 + 53;
    *(s32 *)(pointer + 35) = *(s32 *)(value_14 + 53);
    value_15 = value_14 + 58;
    *(s8 *)(pointer + 39) = *(s8 *)(value_16 + 4);
    *(s32 *)(pointer + 40) = *(s32 *)value_15;
    *(s8 *)(pointer + 44) = *(s8 *)(value_15 + 4);
    *(s8 *)(pointer + 45) = *(s8 *)(value_14 + 63);
    value_13 = *(s8 *)(value_14 + 64);
    *(s32 *)&frame__8 = 0;
    *(s8 *)(pointer + 46) = value_13;
    *(s32 *)(pointer + 22) = -1;
    if (*(s32 *)((u8 *)&frame__8 + 4) != 0) {
        value_12 = (u32)new fn_0068d020();
        *(s32 *)((u8 *)&frame__8 + 4) = value_12;
        ((T *)value_12)->copy_list_from(*(s32 *)(*(s32 *)source + 4));
    }
    value_2 = *(s32 *)source;
    person = *(s32 *)g_00ae23bc + *(s32 *)(value_2 + 12) * 110;
    buying_club = *(s32 *)clubs + *(s32 *)(value_2 + 8) * 581;
    shortlist_entry = ((T *)*(s32 *)(self + 2134))->find_shortlist_slot(buying_club, person, *(s8 *)(*(s32 *)offer_ref + 17) != 11, 0);
    if (shortlist_entry == 0) {
        ((T *)self)->cancel_offer(offer_ref, shortlist_entry, 2);
    } else {
        wage_budget = ((T *)*(s32 *)(g_00de1f54 + 2134))->calculate_transfer_offer(buying_club, person, shortlist_entry, (u32)&value, -1, 1);
        total_wages = ((T *)(u32)(u8 *)&frame__8)->get_perceived_value(0, 1, 1, 1, 1);
        value_11 = *(s32 *)((u8 *)&frame__8 + 4);
        saved_wages = 0;
        if (value_11 != 0) {
            *(s32 *)(value_11 + 10) = *(s32 *)(value_11 + 2);
            item = ((T *)*(s32 *)((u8 *)&frame__8 + 4))->next_item();
            if (item != 0) {
                saved_wages = 0;
                do {
                    person_2 = *(s32 *)g_00ae23bc + *(s32 *)item * 110;
                    buying_club_2 = club_of(person_2);
                    asking_price = ((T *)*(s32 *)contract_manager_2)->calculate_asking_price(buying_club, buying_club_2, person_2, 0, 1, 1);
                    value_4 = asking_price + total_wages;
                    if (value_4 > wage_budget) {
                        saved_wages += asking_price;
                        ((T *)*(s32 *)((u8 *)&frame__8 + 4))->remove_matching_item(item);
                    } else {
                        total_wages = value_4;
                    }
                    item = ((T *)*(s32 *)((u8 *)&frame__8 + 4))->next_item();
                } while (item != 0);
            } else {
                saved_wages = 0;
            }
            value_10 = *(s32 *)((u8 *)&frame__8 + 4);
            if (*(s16 *)value_10 == 0) {
                if (value_10 != 0) {
                    ((T *)value_10)->delete_all_items();
                    delete_object(value_10);
                }
                *(s32 *)((u8 *)&frame__8 + 4) = 0;
            }
        }
        ((Bits32_0_4 *)(pointer + 31))->field = 2;
        if (total_wages > wage_budget) {
            ((T *)*(s32 *)(self + 2134))->update_shortlist_entry(person, buying_club, 1, (s8)(*(s8 *)shortlist_entry != 11));
            ((T *)self)->cancel_offer(offer_ref, 0, 2);
            club = club_unless_5(person);
            if (club != 0) {
                contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
                if (contract != 0 && buying_club != 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > *(s8 *)(person + 89) * 5 + *(s8 *)(person + 91) + 210 && (*(s16 *)(club + 128) + 1250 < *(s16 *)(buying_club + 128) || has_contract_status_flags_2(person, 0) != 0 || (s8)(((T *)contract)->get_concerns() & 8) != 0 || (s8)(*(s8 *)(contract + 69) & 20) != 0)) {
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        player_value = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 1);
                    } else {
                        player_value = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 0);
                    }
                    count = 0;
                    value_9 = *(s32 *)(contract + 69);
                    if (value_9 != 0) {
                        count = 5;
                    }
                    if ((value_9 & 257) != 0) {
                        count += 5;
                    }
                    value_8 = *(s8 *)(person + 87);
                    if (value_8 == 20) {
                        count += 2;
                    } else if (value_8 > 15) {
                        count++;
                    }
                    value_7 = *(s8 *)(person + 89);
                    if (value_7 == 1) {
                        count += 3;
                    } else if (value_7 < 5) {
                        count++;
                    } else if (value_7 == 20) {
                        count -= 3;
                    } else if (value_7 > 15) {
                        count--;
                    }
                    if (is_favourite_club(person, club) != 0) {
                        count -= 2;
                    } else if (is_disliked_club(person, club) != 0) {
                        count += 2;
                    }
                    value_6 = *(s8 *)(person + 24);
                    if (value_6 < 20) {
                        count -= 4;
                    } else if (value_6 < 23) {
                        count -= 2;
                    }
                    if (count > 10) {
                        number_4 = 0.8999999761581421;
                    } else if (count > 8) {
                        number_4 = 0.949999988079071;
                    } else if (count > 5) {
                        number_4 = 1.0;
                    } else if (count > 3) {
                        number_4 = 1.100000023841858;
                    } else if (count > 1) {
                        number_4 = 1.25;
                    } else if (count == 0) {
                        number_4 = 1.75;
                    } else if (count < -2) {
                        number_4 = 2.5;
                    } else if (count < 0) {
                        number_4 = 2.0;
                    } else {
                        number_4 = 1.5;
                    }
                    if (player_value < 0x7a120) {
                        number = (double)player_value * 8.0;
                    } else {
                        number_2 = (double)player_value;
                        if (player_value < 0x2625a0) {
                            number_3 = number_2 - 500000.0;
                            number = number_3 + number_3 + 2000000.0;
                        } else {
                            number = (number_2 - 2500000.0) * 1.25 + 6000000.0;
                        }
                    }
                    value_5 = (s32)(number_4 * (double)(s32)number);
                    if (total_wages > 0x10b0760 || (double)total_wages > (double)value_5 * 1.5 || total_wages > 0x3d090 && total_wages > value_5 && random_below(*(s8 *)(person + 93) + 1) == 0) {
                        ((T *)contract)->add_complaint(0x800000, 0);
                    }
                }
            }
        } else {
            value_3 = wage_budget - total_wages;
            if (saved_wages >= value_3) {
                saved_wages = value_3;
            }
            if (saved_wages < 0) {
                saved_wages = 0;
            }
            *(s32 *)(pointer + 9) += saved_wages;
            total_value = ((T *)(u32)(u8 *)&frame__8)->get_total_value(0, 1, 0, 1);
            if (((T *)((T *)g_00ae2a38)->get_club_finances(buying_club))->get_transfer_funds(person, 0, 0, 1, 0) < total_value) {
                ((T *)*(s32 *)(self + 2134))->update_shortlist_entry(person, buying_club, 1, (s8)(*(s8 *)shortlist_entry != 11));
                ((T *)self)->cancel_offer(offer_ref, 0, 2);
            } else if (is_direct == 0) {
                ((T *)self)->add_transfer_offer((u32)(u8 *)&frame__8, 0);
            }
        }
    }
L106_l:;
    ;
    ((T *)(u32)(u8 *)&frame__8)->fn_008e5710();
}
