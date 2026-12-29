#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_7 {
    u8 field : 7;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 g_009a8134[];
extern "C" u8 contract_manager_source[];  // g_009a8190
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" u8 g_00dd6ec8[];
void show_message(s32, s32, s32);  // fn_005e8290
void get_club_season_dates(s32, s32, s32);  // fn_00669bd0
void format_text(s32, s32, ...);  // fn_0066f4e0
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void init_all_staff_contracts();  // fn_004c7560
    s32 get_free_contract_slot(s32);  // fn_004c79a0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    s8 month_index();  // fn_0054cfb0
    void set_new_contract(s32, s32);  // fn_0085e960
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::init_all_staff_contracts()
{
    u8 whole_frame[720];
    u8 text[16];
    s32 self = (s32)this;




    s32 value;
    s32 value_2;
    s8 result;
    Search unused;
    s32 value_3 = *(s32 *)person_count;
    *(s32 *)(self + 4) = value_3;
    s32 memory = allocate(value_3 * 80);
    *(s32 *)self = memory;
    if (memory == 0) {
        split_path((u32)contract_manager_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)));
        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)), 215, (u32)g_009a8134);
        format_text((u32)message_title, (u32)error_title_2);
        format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
        show_message((u32)message_title, (u32)message_body, 0);
    } else {
        *(s32 *)(self + 8) = 0;
        s32 person = *(s32 *)g_00ae23bc;
        s32 value_4 = 0;
        for (s32 index = 0; index < *(s32 *)person_count; index = index + 1, value_4 = value_4 + 79, person = person + 110) {
            *(s8 *)(value_4 + person_contract_index + 11) = ((Bits0_7 *)(value_4 + person_contract_index + 11))->field;
            s32 player_value = ((T *)self)->calculate_player_value(person, *(s32 *)(person + 57), 1, -1, 0);
            s32 club = *(s32 *)(person + 57);
            *(s32 *)(person + 82) = player_value;
            if (club != 0) {
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(31, 1900));
                s32 value_5 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                s32 value_6 = person + 70;
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(person + 72) && (s16)value_5 == *(s16 *)value_6) {
                    s16 value_7 = game_year;
                    {
                    Date &date = *new (text) Date;
                    get_club_season_dates(club, 0, (u32)(u8 *)&date);
                    result = ((T *)(u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(10)))->month_index();
                    }
                    s16 value_8 = random_below(6) + value_7 + 1;
                    ((T *)value_6)->copy_date((u32)&(Date((s8)(random_below(28) + 1), result, value_8, -1)));
                }
                while (1) {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 12)) = *(Words2 *)(u32)&(((T *)(u32)g_00dd6ec8)->fn_0054c770(8));
                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 12)), value_6) != 0) {
                        ((T *)value_6)->copy_date((u32)&(((Plain *)value_6)->fn_0054c770(52)));
                    } else {
                        break;
                    }
                }
            }
            if (*(s32 *)(person + 36) != 0) {
                Date date_2(31, 1900);
                s32 value_9 = (u32)&date_2;
                s32 value_10 = *(s32 *)value_9;
                s32 value_11 = *(s32 *)(value_9 + 4);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = value_10;
                s16 value_12 = *(s16 *)(person + 51);
                s32 value_13 = person + 49;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_11;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2) == value_12 && (s16)value_10 == *(s16 *)value_13) {
                    s16 value_14 = game_year;
                    ((T *)value_13)->copy_date((u32)&(Date(10, 5, (s16)(random_below(5) + value_14 + 1), -1)));
                }
            }
            if (*(s32 *)(person + 57) != 0) {
                s8 value_15 = *(s8 *)(person + 61);
                if (value_15 == 11 || value_15 == 12 || value_15 == 13 || value_15 == 6 || value_15 == 7 || value_15 == 15 || value_15 == 9 || value_15 == 10 || value_15 == 8 || value_15 == 0) {
                    s32 wage = *(s32 *)(person + 82);
                    s32 free_contract_slot = ((T *)self)->get_free_contract_slot(1);
                    if (free_contract_slot >= 0) {
                        *(s32 *)(*(s32 *)person * 79 + person_contract_index) = free_contract_slot;
                        s32 value_16 = free_contract_slot * 80;
                        *(s32 *)(value_16 + *(s32 *)self) = *(s32 *)person;
                        ((T *)(value_16 + *(s32 *)self))->set_new_contract(person, wage);
                    }
                    s32 value_17 = *(s32 *)(person + 97);
                    if (value_17 != 0) {
                        s8 value_18 = *(s8 *)(value_17 + 4);
                        if (value_18 < 1) {
                            value = 1;
                        } else {
                            value = 50;
                            if (value_18 <= 50) {
                                value = value_18;
                            }
                        }
                        if (person == 0) {
                            value_2 = 0;
                        } else {
                            s32 value_19 = *(s32 *)person;
                            if (value_19 >= *(s32 *)person_count) {
                                value_2 = 0;
                            } else {
                                s32 value_20 = *(s32 *)(value_19 * 79 + person_contract_index);
                                if (value_20 < 0) {
                                    value_2 = 0;
                                } else {
                                    value_2 = value_20 * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(s8 *)(value_2 + 58) = -value;
                    }
                }
            }
        }
    }
}
