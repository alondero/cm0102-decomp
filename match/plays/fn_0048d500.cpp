#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 Comp::collect_match_dates(s32 out_count)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        u8 unused_2[10];
        s16 value_2;
        u8 unused_3[28];
        s32 value_3;
        u8 unused_4[564];
    } frame;
    char text[24];
    s32 result;
    s32 round_index;
    s32 date_count;
    s32 value_4;
    s32 dates;
    s32 stage_index;
    s32 rounds;
    Date *date;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 count;
    s32 value_9;
    s8 *pointer;
    Club *club;
    s32 leap;
    s8 value_10;
    s32 unused_5;
    Date *round_date;
    s32 value_11;
    s32 leg_index;
    s32 entry;
    s32 value_12;
    s8 *pointer_2;
    Club *club_2;
    s32 leap_2;
    s8 value_13;
    s32 unused_6;
    Date result_date;
    round_index = 0;
    Date &date_2 = *(new (text) Date);
    date_count = 0;
    *(s32 *)out_count = 1000;
    dates = allocate(0x4e20);
    if (dates == 0) {
        REPORT_ERROR(comp_source, 989);
        result = 0;
        return result;
    }
    stage_index = -1;
    if (this->field_2c > -1) {
        do {
            rounds = ((V3c_0 *)(s32)this)->call(stage_index, (u32)&frame.value_2, (u32)&frame.value, (u32)&frame.value_3);
            if (rounds != round_index) {
                if (frame.value_3 != round_index) {
                    if (frame.value_2 > (s16)round_index) {
                        value_12 = rounds + 11;
                        do {
                            round_date = (Date *)(u32)(new fn_00549ef0(*(s16 *)(value_12 - 11), (s16)(*(s16 *)(value_12 - 9) + this->season_year)));
                            entry = dates + date_count * 20 + 14;
                            leg_index = 0;
                            pointer_2 = (s8 *)value_12;
                            while (leg_index < 8) {
                                value_13 = *pointer_2;
                                value_4 = date_count;
                                if (value_13 == -1) {
                                    break;
                                }
                                if (value_13 == 3) {
                                    round_date->move_to_weekday(pointer_2[-2], &result_date);
                                    club_2 = (Club *)*(s32 *)round_date;
                                    leap_2 = round_date->leap;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 8) = (s32)club_2;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 12) = leap_2;
                                    if (*(s16 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 10) != result_date.year || (s16)(s32)club_2 != (s16)*(s32 *)&result_date || pointer_2[-1] != *(s8 *)(value_12 - 7)) {
                                        *(s16 *)(entry - 2) = *(s32 *)&result_date;
                                        *(s16 *)entry = result_date.year;
                                        *(s32 *)(entry - 14) = stage_index;
                                        *(s32 *)(entry - 10) = round_index;
                                        date_count++;
                                        *(s16 *)(entry + 2) = frame.value;
                                        *(s16 *)(entry + 4) = 0;
                                        entry += 20;
                                        *(s32 *)(entry - 26) = *(s32 *)this->competition;
                                    }
                                }
                                pointer_2 += 7;
                                leg_index++;
                                value_4 = date_count;
                            }
                            date_count = value_4 + 1;
                            value_11 = dates + value_4 * 20;
                            *(s16 *)(value_11 + 12) = (*round_date).day;
                            *(s16 *)(value_11 + 14) = round_date->year;
                            *(s32 *)value_11 = stage_index;
                            *(s32 *)(value_11 + 4) = round_index;
                            *(s16 *)(value_11 + 16) = frame.value;
                            *(s16 *)(value_11 + 18) = 0;
                            *(s32 *)(value_11 + 8) = *(s32 *)this->competition;
                            if (round_date != 0) {
                                delete_object((s32)round_date);
                            }
                            round_index++;
                            value_12 += 65;
                        } while (round_index < frame.value_2);
                    } else {
                        goto L45_l;
                    }
                } else if (frame.value_2 > (s16)round_index) {
                    value_6 = rounds + 3;
                    do {
                        date = (Date *)(u32)(new fn_00549ef0(*(s16 *)value_6, (s16)(*(s8 *)(value_6 + 2) + this->season_year)));
                        if ((s16)(*(s16 *)(value_6 + 10) & 256) != 0) {
                            value_9 = dates + date_count * 20 + 14;
                            count = 0;
                            pointer = (s8 *)(value_6 + 38);
                            while (count < 8) {
                                value_10 = *pointer;
                                if (value_10 == -1) {
                                    break;
                                }
                                if (value_10 == 3) {
                                    date->move_to_weekday(pointer[-2], &result_date);
                                    club = (Club *)*(s32 *)date;
                                    leap = date->leap;
                                    *(s32 *)(u8 (*)[16])(s32)&text[8] = (s32)club;
                                    *(s32 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 4) = leap;
                                    if (*(s16 *)((u8 *)(u8 (*)[16])(s32)&text[8] + 2) != result_date.year || (s16)(s32)club != (s16)*(s32 *)&result_date || pointer[-1] != *(s8 *)(value_6 + 3)) {
                                        *(s16 *)(value_9 - 2) = *(s32 *)&result_date;
                                        *(s16 *)value_9 = result_date.year;
                                        *(s32 *)(value_9 - 14) = stage_index;
                                        *(s32 *)(value_9 - 10) = round_index;
                                        *(s16 *)(value_9 + 2) = frame.value;
                                        date_count++;
                                        *(s16 *)(value_9 + 4) = *(s16 *)(value_6 + 4);
                                        value_9 += 20;
                                        *(s32 *)(value_9 - 26) = *(s32 *)this->competition;
                                    }
                                }
                                count++;
                                pointer += 7;
                            }
                        }
                        if (*(s8 *)(value_6 + 30) == 2) {
                            value_8 = dates + date_count * 20;
                            *(s16 *)(value_8 + 12) = (*date).day;
                            *(s16 *)(value_8 + 14) = date->year;
                            *(s32 *)value_8 = stage_index;
                            *(s32 *)(value_8 + 4) = round_index;
                            *(s16 *)(value_8 + 16) = frame.value;
                            date_count++;
                            *(s16 *)(value_8 + 18) = *(s16 *)(value_6 + 4) + 3;
                            *(s32 *)(value_8 + 8) = *(s32 *)this->competition;
                            ((ClubRecords2 *)(u8 *)&date_2)->copy_date(&((T *)date)->add_days_to_date(*(s8 *)(value_6 + 31)));
                            value_7 = dates + date_count * 20;
                            *(s16 *)(value_7 + 12) = *(s16 *)&date_2;
                            *(s16 *)(value_7 + 14) = *(s16 *)((u8 *)&date_2 + 2);
                            *(s32 *)value_7 = stage_index;
                            *(s32 *)(value_7 + 4) = round_index;
                            *(s16 *)(value_7 + 16) = frame.value;
                            *(s16 *)(value_7 + 18) = *(s16 *)(value_6 + 4) + 4;
                            *(s32 *)(value_7 + 8) = *(s32 *)this->competition;
                        } else {
                            value_5 = dates + date_count * 20;
                            *(s16 *)(value_5 + 12) = (*date).day;
                            *(s16 *)(value_5 + 14) = date->year;
                            *(s32 *)value_5 = stage_index;
                            *(s32 *)(value_5 + 4) = round_index;
                            *(s16 *)(value_5 + 16) = frame.value;
                            *(s16 *)(value_5 + 18) = *(s16 *)(value_6 + 4);
                            *(s32 *)(value_5 + 8) = *(s32 *)this->competition;
                        }
                        date_count++;
                        if (date != 0) {
                            delete_object((s32)date);
                        }
                        value_6 += 104;
                        round_index++;
                    } while (round_index < frame.value_2);
                } else {
                    goto L45_l;
                }
                round_index = 0;
            L45_l:;
                ;
                free_memory(rounds);
            }
            stage_index++;
        } while (stage_index < this->field_2c);
        if (date_count != round_index) {
            *(s32 *)out_count = date_count;
            result = fn_00945667(dates, date_count * 20);
            if (result == round_index) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(comp_source, (char *)round_index, (char *)round_index, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1175);
                    show_message(error_title, message_text, round_index);
                    left_button_down = round_index;
                }
                result = 0;
                return result;
            }
            here::fn_00945333(result, *(s32 *)out_count, 20, (u32)compare_match_dates);
            return result;
        }
    }
    result = 0;
    return result;
    return result;
}
