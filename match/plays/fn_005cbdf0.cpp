#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" s32 AFRICA;  // g_009cfa08
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 left_button_down[];  // g_00b67a34
s32 get_national_team(s32);  // fn_0053b3d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 get_fixtures_on_date(s32, s32, s32);  // fn_005ae6a0
    void process_friendly_day(s32, s32);  // fn_005c5f40
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    void build_friendly_day_pairs(s32, s16);  // fn_005cbdf0
    s32 is_friendly_rival_pair(s32, s32);  // fn_005cc3e0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
};

void T::build_friendly_day_pairs(s32 record, s16 count)
{
    s32 self = (s32)this;
    u8 frame__20[4];
    u8 frame__0[8];
    s32 value;
    s32 value_2;
    s32 nation_flags;
    s32 value_3;
    s32 value_4;
    s32 index;
    s32 count_2;
    s32 nation;
    s32 value_5;
    s32 nation_2;
    s32 result;
    s32 result_2;
    s32 national_team;
    s32 item;
    s32 result_3;
    s32 value_6;
    s32 value_7;
    s32 count_3;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 count_4;
    s32 value_12;
    s32 value_13;
    u8 slot;
    u8 competition;
    s32 item_2;
    s32 fixtures;
    s32 frame__20_2;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    Date date;
    index = 0;
    Date date_2;
    nation_flags = allocate_zeroed(*(s32 *)nation_count, 1);
    if (nation_flags == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1738);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        value_16 = record + 3;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)value_16)->fn_0054c8e0(4)));
        ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)value_16)->fn_0054c5b0(4)));
        while (1) {
            if (date_earlier((u32)(u8 *)&date_2, (u32)(u8 *)&date) == 0) {
                slot = 0;
                do {
                    competition = 0;
                    do {
                        fixtures = ((T *)fixture_manager)->get_fixtures_on_date((u32)(u8 *)&date, slot, competition);
                        *(s32 *)(fixtures + 10) = *(s32 *)(fixtures + 2);
                        item_2 = ((T *)fixtures)->next_item();
                        if (item_2 != 0) {
                            do {
                                value_14 = *(s32 *)(*(s32 *)(item_2 + 28) + 83);
                                if (value_14 != 0) {
                                    frame__20_2 = *(s32 *)value_14;
                                    *(s32 *)&frame__20 = frame__20_2;
                                    value_15 = *(s32 *)(*(s32 *)(item_2 + 32) + 83);
                                    if (value_15 != 0) {
                                        *(s32 *)&frame__0 = *(s32 *)value_15;
                                        *(s8 *)(frame__20_2 + nation_flags) = 1;
                                        *(s8 *)(*(s32 *)&frame__0 + nation_flags) = 1;
                                        ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + *(s32 *)&frame__20 * 4))->append_item((u32)(u8 *)&frame__0, 4);
                                        ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + *(s32 *)&frame__0 * 4))->append_item((u32)(u8 *)&frame__20, 4);
                                    }
                                }
                                item_2 = ((T *)fixtures)->next_item();
                            } while (item_2 != 0);
                        }
                        competition++;
                    } while (competition <= 1);
                    slot++;
                } while (slot <= 2);
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            } else {
                break;
            }
        }
        value_3 = *(s32 *)(self + 0x34fe);
        if (value_3 > 0) {
            *&value_2 = 0;
            *&value = 1;
            do {
                nation = *(s32 *)(index + *(s32 *)(self + 0x34fa));
                if (*(s8 *)(*(s32 *)nation + nation_flags) == 0) {
                    count_4 = 0;
                    value_11 = 1;
                    if (count > 0) {
                        value_13 = record + 12;
                        do {
                            if (value_11 == 0) {
                                goto L29_l;
                            }
                            value_12 = *(s32 *)value_13;
                            if (value_12 == -1 || *(s32 *)*(s32 *)(nation + 113) == value_12) {
                                value_11 = 0;
                            }
                            count_4++;
                            value_13 += 20;
                        } while (count_4 < count);
                        if (value_11 != 0) {
                            goto L59_l;
                        }
                    L29_l:;
                        ;
                        if (*(s8 *)(record + 2) == 1) {
                            value_10 = *(s32 *)(nation + 113);
                            if (value_10 != 0 && *(s32 *)value_10 == AFRICA) {
                                goto L59_l;
                            }
                        }
                        count_2 = *&value;
                        if (count_2 < value_3) {
                            while (1) {
                                nation_2 = *(s32 *)(*(s32 *)(self + 0x34fa) + count_2 * 4);
                                if (*(s8 *)(*(s32 *)nation_2 + nation_flags) == 0) {
                                    result_3 = random_below(500);
                                    count_3 = 0;
                                    value_7 = 1;
                                    if (count > 0) {
                                        value_9 = record + 12;
                                        do {
                                            if (value_7 == 0) {
                                                goto L42_l;
                                            }
                                            value_8 = *(s32 *)value_9;
                                            if (value_8 == -1 || *(s32 *)*(s32 *)(nation_2 + 113) == value_8) {
                                                value_7 = 0;
                                            }
                                            count_3++;
                                            value_9 += 20;
                                        } while (count_3 < count);
                                        if (value_7 != 0) {
                                            goto L55_l;
                                        }
                                    L42_l:;
                                        ;
                                        if (*(s8 *)(record + 2) == 1) {
                                            value_6 = *(s32 *)(nation_2 + 113);
                                            if (value_6 != 0 && *(s32 *)value_6 == AFRICA) {
                                                goto L55_l;
                                            }
                                        }
                                        if ((*(s32 *)(nation + 136) >= 5 || *(s32 *)(nation_2 + 136) >= 5) && ((T *)self)->is_friendly_rival_pair(*(s32 *)nation, *(s32 *)nation_2) == 0) {
                                            if (*(s32 *)(nation + 113) == *(s32 *)(nation_2 + 113)) {
                                                result_3 += random_below(1000);
                                            }
                                            if (result_3 > 400) {
                                                value_5 = *&value_2;
                                                *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + value_5) + 10) = *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + value_5) + 2);
                                                item = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + value_5))->next_item();
                                                if (item != 0) {
                                                    while (1) {
                                                        if (*(s32 *)item != *(s32 *)nation_2) {
                                                            item = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + value_5))->next_item();
                                                            if (item == 0) {
                                                                goto L57_l;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    goto L57_l;
                                                }
                                            }
                                        }
                                    }
                                }
                            L55_l:;
                                ;
                                count_2++;
                                if (count_2 >= *(s32 *)(self + 0x34fe)) {
                                    break;
                                }
                            }
                            goto L59_l;
                        L57_l:;
                            ;
                            result_2 = random_below(2);
                            national_team = get_national_team(nation_2);
                            result = ((T *)self)->add_friendly_match(get_national_team(nation), record + 3, national_team, result_2);
                            if (result != 0) {
                                ((T *)self)->process_friendly_day(result, 1);
                                *(s8 *)(*(s32 *)nation_2 + nation_flags) = 1;
                                *(s8 *)(nation_flags + *(s32 *)nation) = 1;
                                ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + value_5))->append_item(nation_2, 4);
                                ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + count_2 * 4))->append_item(nation, 4);
                            }
                        }
                    }
                L59_l:;
                    ;
                }
                value_4 = *&value;
                value_3 = *(s32 *)(self + 0x34fe);
                *&value = value_4 + 1;
                index = *&value_2 += 4;
            } while (value_4 < value_3);
        }
        free_memory(nation_flags);
    }
}
