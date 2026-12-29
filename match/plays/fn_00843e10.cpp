#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 person_contract_index;  // g_00ae2d0c
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_interest_entries();  // fn_00757ea0
void compare_by_club_then_person();  // fn_00844740
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 next_item();  // fn_0068d1b0
    void bid_for_slot_target(s32, s32, s32);  // fn_0083f3a0
    void collect_person_interest(s32, s32, s32, s32, s32);  // fn_00842180
    u32 update_shortlist_entry(s32, s32, s8, s8);  // fn_00843e10
};

u32 T::update_shortlist_entry(s32 person, s32 club, s8 action, s8 list_kind)
{
    s32 self = (s32)this;
    u8 text[8];
    s32 result;
    s32 left;
    s32 record;
    s32 offset;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 contract;
    s32 value_8;
    s32 value_9;
    u32 value_10;
    s32 missing;
    s32 index_2;
    s32 match_2;
    s32 value_11;
    s32 index;
    s32 match;
    s32 value_12;
    s32 value_13;
    s32 entries;
    s32 value_14;
    s8 kind;
    s32 item;
    {
    List list;
    if (club == 0 || club == *(s32 *)(person + 57)) {
        kind = action;
        if (action == 4) {
            ((T *)self)->collect_person_interest(person, (u32)(u8 *)&list, 0, 3, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            item = ((T *)(u32)(u8 *)&list)->next_item();
            if (item != 0) {
                do {
                    ((T *)self)->update_shortlist_entry(person, *(s32 *)clubs + *(s32 *)(item + 4) * 581, 1, 2);
                    item = ((T *)(u32)(u8 *)&list)->next_item();
                } while (item != 0);
            }
        } else {
            goto L6_l;
        }
    }
    kind = action;
L6_l:;
    ;
    if (club != 0) {
        if (kind == 5 || kind != 4 && club != *(s32 *)(person + 57)) {
            entries = *(s32 *)self;
            if (entries == 0) {
                result = 0;
                return result;
            }
            if (*(s32 *)(self + 4) == 0) {
                result = 0;
                return result;
            }
            value_14 = *(s32 *)club;
            *(s32 *)text = *(s32 *)person;
            value_13 = *(s32 *)(self + 16);
            *(s32 *)(text + 4) = value_14;
            match = fn_00946464((u32)text, entries, value_13, 8, (u32)compare_interest_entries);
            if (match != 0) {
                index = (u32)(match - *(s32 *)self) >> 3;
                if (index < *(s32 *)(self + 16) - 1) {
                    do {
                        value_12 = *(s32 *)self;
                        index++;
                        *(s32 *)(value_12 + index * 8 - 8) = *(s32 *)(value_12 + index * 8);
                        *(s32 *)(value_12 + index * 8 - 4) = *(s32 *)(value_12 + index * 8 + 4);
                    } while (index < *(s32 *)(self + 16) - 1);
                }
                *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 - 4) = 0;
                *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 - 8) = 0;
                *(s32 *)(self + 16) -= 1;
                missing = 0;
            } else {
                missing = 1;
            }
            match_2 = fn_00946464((u32)text, *(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)compare_by_club_then_person);
            if (match_2 != 0) {
                index_2 = (u32)(match_2 - *(s32 *)(self + 4)) >> 3;
                if (index_2 < *(s32 *)(self + 20) - 1) {
                    do {
                        value_11 = *(s32 *)(self + 4);
                        index_2++;
                        *(s32 *)(value_11 + index_2 * 8 - 8) = *(s32 *)(value_11 + index_2 * 8);
                        *(s32 *)(value_11 + index_2 * 8 - 4) = *(s32 *)(value_11 + index_2 * 8 + 4);
                    } while (index_2 < *(s32 *)(self + 20) - 1);
                }
                *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 - 4) = 0;
                *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 - 8) = 0;
                *(s32 *)(self + 20) -= 1;
            } else {
                missing = 1;
            }
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && missing == 0) {
                ((Bits0_4 *)(*(s32 *)person * 79 + person_contract_index + 11))->field = *(s8 *)(*(s32 *)person * 79 + person_contract_index + 11) - 1;
            }
        }
        record = *(s32 *)club * 9 + *(s32 *)(self + 220);
        contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
        offset = 0;
        left = 40;
        while (left != 0) {
            if (list_kind == 1) {
                if (*(s8 *)(offset + *(s32 *)record) != 11) {
                } else {
                    goto L54_l;
                }
            } else if (list_kind == 0 && *(s8 *)(offset + *(s32 *)record) != 11) {
                goto L54_l;
            }
            value_4 = *(s32 *)record;
            value_3 = offset + value_4;
            value_5 = *(s32 *)person;
            if (*(s32 *)(offset + value_4 + 15) == value_5 || action == 4 && *(s32 *)(value_3 + 19) == value_5) {
                value_10 = action - 1;
                switch ((s32)value_10) {
                case 0:
                    *(s32 *)(value_3 + 15) = -1;
                    *(s32 *)(offset + *(s32 *)record + 23) = -1;
                    value_9 = *(s32 *)record;
                    value_8 = offset + value_9 + 19;
                    if (*(s32 *)(offset + value_9 + 19) == *(s32 *)person) {
                        *(s32 *)value_8 = -1;
                    }
                    *(s8 *)(offset + *(s32 *)record + 36) = *(s8 *)(offset + *(s32 *)record + 36) & 254;
                    ((T *)self)->bid_for_slot_target(offset + *(s32 *)record, club, person);
                    goto L54_l;
                case 1:
                    ((T *)(offset + *(s32 *)record + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(120)));
                    break;
                case 4:
                    ((T *)(offset + *(s32 *)record + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(14)));
                    break;
                case 2:
                    *(s32 *)(value_3 + 15) = -1;
                    *(s32 *)(offset + *(s32 *)record + 23) = -1;
                    ((T *)(offset + *(s32 *)record + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c8e0(120)));
                    value_7 = *(s32 *)record;
                    value_6 = offset + value_7 + 19;
                    if (*(s32 *)(offset + value_7 + 19) == *(s32 *)person) {
                        *(s32 *)value_6 = -1;
                    }
                    goto L54_l;
                case 3:
                    if (*(s32 *)(value_3 + 19) == value_5) {
                        *(s32 *)(value_3 + 19) = -1;
                    }
                    value_2 = *(s32 *)record;
                    value = offset + value_2 + 15;
                    if (*(s32 *)(offset + value_2 + 15) == *(s32 *)person) {
                        *(s32 *)value = -1;
                        *(s32 *)(offset + *(s32 *)record + 23) = -1;
                        ((T *)(offset + *(s32 *)record + 27))->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c8e0(120)));
                    }
                    goto L54_l;
                default:
                    goto L54_l;
                }
                *(s32 *)(offset + *(s32 *)record + 19) = *(s32 *)person;
                *(s32 *)(offset + *(s32 *)record + 23) = -1;
                *(s32 *)(offset + *(s32 *)record + 11) = 0;
                *(s32 *)(offset + *(s32 *)record + 7) = 0;
                if (contract != 0) {
                    ((Bits4_4 *)(contract + 79))->field = ((Bits1_4 *)(offset + *(s32 *)record + 36))->field;
                }
                *(s8 *)(record + 8) = 100;
            }
        L54_l:;
            ;
            offset += 37;
            left--;
        }
    }
    }
    result = 1;
    return result;
}
