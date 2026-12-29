#include "game.h"
struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

s32 PlayerStats2::build_stats_history(Person *person, s32 out_count)
{
    struct Frame {
        u8 text[6];
        char text_2[38];
        u8 unused[516];
    } frame;
    s32 history;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s16 *pointer;
    s32 value_6;
    s32 left;
    s32 value_7;
    s32 left_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s16 *pointer_2;
    s32 count;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s16 value_18;
    s32 count_2;
    s32 value_19;
    s32 value_20;
    s32 file_list;
    s32 record;
    s32 capacity;
    u8 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    u16 gap_year;
    s16 season;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 club_id;
    Player *player_data;
    s32 value_34;
    s32 area;
    s32 stats;
    Club *club;
    value_33 = 255;
    capacity = 500;
    *(s32 *)out_count = 0;
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2968);
        return 0;
    }
    if (*(s32 *)person < person_count) {
        player_data = person->player;
        if (player_data == 0) {
            REPORT_ERROR(player_stats_source, 2986);
            return 0;
        }
        history = allocate(0x53fc);
        if (history == 0) {
            REPORT_ERROR(player_stats_source, 2994);
            return 0;
        }
        club = person->club;
        area = 1;
        while (1) {
            memset((s32 *)frame.text, 0, 43);
            *(s16 *)frame.text = get_club_season_year(club);
            if (club != 0) {
                *(s32 *)&frame.text[2] = *(s32 *)club;
            } else {
                *(s32 *)&frame.text[2] = -1;
            }
            ((Bits3_5 *)(s32)&frame.text_2[36])->field = area;
            ((Bits0_3 *)(s32)&frame.text_2[36])->field = 0;
            *(s32 *)&frame.text_2[32] = -1;
            stats = get_area_stats(player_data, area);
            if (stats != 0) {
                memcpy((s32 *)frame.text_2, (s32 *)stats, 32);
            }
            value_34 = area + 1;
            memcpy((s32 *)(history + *(s32 *)out_count * 43 + area * 43 - 43), (s32 *)frame.text, 43);
            if (value_34 > 6) {
                break;
            }
            area = value_34;
        }
        value_27 = *(s32 *)frame.text;
        season = *(s32 *)frame.text;
        club_id = *(s32 *)&frame.text[2];
        file_list = (s32)((FileLlist2 *)*(s32 *)this)->read_file_records((Club *)*(s32 *)(this->season_records + *(s32 *)player_data * 39 + 24), (Club *)*(s32 *)(this->season_records + *(s32 *)player_data * 39 + 28));
        if (file_list != 0) {
            *(s32 *)(file_list + 10) = *(s32 *)(file_list + 6);
            record = (s32)((LinkedList *)file_list)->previous_item();
            if (record != 0) {
                while (1) {
                    if (*(s16 *)record == season && *(s32 *)(record + 2) == club_id) {
                        value_21 = *(s8 *)(record + 42);
                        if ((s8)(value_21 & 7) == (s8)value_33) {
                            season = value_27;
                            goto L40_l;
                        }
                    }
                    gap_year = season - 1;
                    *(s32 *)out_count += 6;
                    if (gap_year > *(u16 *)record) {
                        do {
                            value_31 = capacity * 43;
                            value_30 = 1;
                            do {
                                memset((s32 *)frame.text, 0, 43);
                                *(s16 *)frame.text = gap_year;
                                ((Bits3_5 *)(s32)&frame.text_2[36])->field = value_30;
                                ((Bits0_3 *)(s32)&frame.text_2[36])->field = 0;
                                value_32 = *(s32 *)out_count;
                                *(s32 *)&frame.text[2] = -1;
                                *(s32 *)&frame.text_2[32] = -1;
                                if (value_32 + value_30 - 1 >= capacity) {
                                    value_31 += 0x53fc;
                                    capacity += 500;
                                    history = fn_00945667(history, value_31);
                                    if (history == 0) {
                                        REPORT_ERROR(player_stats_source, 3072);
                                        return 0;
                                    }
                                }
                                value_29 = value_30 + 1;
                                memcpy((s32 *)(history + *(s32 *)out_count * 43 + value_30 * 43 - 43), (s32 *)frame.text, 43);
                                value_30 = value_29;
                            } while (value_29 <= 6);
                            value_28 = *(s32 *)out_count += 6;
                            if (value_28 > 500) {
                                break;
                            }
                            gap_year--;
                        } while (gap_year > *(u16 *)record);
                    }
                    value_24 = capacity * 43;
                    value_23 = 1;
                    do {
                        memset((s32 *)frame.text, 0, 43);
                        value_25 = *(s32 *)out_count;
                        value_26 = *(s32 *)(record + 2);
                        *(s16 *)frame.text = *(s16 *)record;
                        *(s32 *)&frame.text[2] = value_26;
                        ((Bits3_5 *)(s32)&frame.text_2[36])->field = value_23;
                        *(s32 *)&frame.text_2[32] = *(s32 *)(record + 38);
                        ((Bits0_3 *)(s32)&frame.text_2[36])->field = ((Bits0_3 *)(record + 42))->field;
                        if (value_25 + value_23 - 1 >= capacity) {
                            value_24 += 0x53fc;
                            capacity += 500;
                            history = fn_00945667(history, value_24);
                            if (history == 0) {
                                REPORT_ERROR(player_stats_source, 3110);
                                return 0;
                            }
                        }
                        value_22 = value_23 + 1;
                        memcpy((s32 *)(history + *(s32 *)out_count * 43 + value_23 * 43 - 43), (s32 *)frame.text, 43);
                        value_23 = value_22;
                    } while (value_22 <= 6);
                    season = *(s16 *)record;
                    club_id = *(s32 *)(record + 2);
                    value_21 = *(s8 *)(record + 42);
                    value_33 = (u8)(value_21 & 7);
                L40_l:;
                    ;
                    if ((value_21 >> 3) + *(s32 *)out_count - 1 >= capacity) {
                        capacity += 500;
                        history = fn_00945667(history, capacity * 43);
                        if (history == 0) {
                            REPORT_ERROR(player_stats_source, 3137);
                            return 0;
                        }
                    }
                    memcpy((s32 *)(history + (*(u8 *)(record + 42) >> 3) * 43 + *(s32 *)out_count * 43 - 43), (s32 *)record, 43);
                    record = (s32)((LinkedList *)file_list)->previous_item();
                    if (record == 0) {
                        break;
                    }
                    value_27 = season;
                }
            }
            ((CompScreens *)file_list)->delete_all_items();
            delete_object(file_list);
        }
        count_2 = 0;
        value_20 = *(s32 *)out_count += 6;
        if (value_20 > 0) {
            value_19 = history + 42;
            do {
                if (count_2 + 6 < *(s32 *)out_count) {
                    *(s32 *)(value_19 - 4) = *(s32 *)(value_19 + 254);
                    ((Bits0_3 *)value_19)->field = ((Bits0_3 *)(value_19 + 258))->field;
                } else {
                    *(s32 *)(value_19 - 4) = -1;
                    ((Bits0_3 *)value_19)->field = 0;
                }
                count_2++;
                value_19 += 43;
            } while (count_2 < *(s32 *)out_count);
        }
        if (*(s32 *)out_count > 0) {
            count = 6;
            value_11 = history + 2;
            do {
                if (count < *(s32 *)out_count) {
                    value_18 = *(s16 *)(value_11 - 2);
                    value_17 = value_11 + 294;
                    value_14 = count;
                    do {
                        if (value_18 == *(s16 *)(value_17 - 38) && ((Bits0_3 *)(value_17 + 4))->field != 1 && *(s32 *)value_17 == -1 && *(s32 *)(value_11 + 36) == -1 && *(s32 *)value_11 == *(s32 *)(value_17 - 36) && *(s16 *)(value_11 + 18) != -1 && *(s16 *)(value_17 - 18) != -1) {
                            value_15 = history + value_14;
                            value_13 = value_14 * 21;
                            value_12 = value_15 + value_13 * 2;
                            *(s8 *)(value_12 + 6) += *(s8 *)(value_11 + 4);
                            *(s8 *)(value_12 + 7) += *(s8 *)(value_11 + 5);
                            *(s8 *)(value_12 + 8) += *(s8 *)(value_11 + 6);
                            *(s8 *)(value_12 + 9) += *(s8 *)(value_11 + 7);
                            *(s8 *)(value_12 + 10) += *(s8 *)(value_11 + 8);
                            *(s8 *)(value_12 + 11) += *(s8 *)(value_11 + 9);
                            *(s8 *)(value_12 + 12) += *(s8 *)(value_11 + 10);
                            *(s8 *)(value_12 + 13) += *(s8 *)(value_11 + 11);
                            *(s8 *)(value_12 + 14) += *(s8 *)(value_11 + 12);
                            *(s8 *)(value_12 + 15) += *(s8 *)(value_11 + 13);
                            *(s8 *)(value_12 + 16) += *(s8 *)(value_11 + 14);
                            *(s8 *)(value_12 + 17) += *(s8 *)(value_11 + 15);
                            *(s8 *)(value_12 + 18) += *(s8 *)(value_11 + 16);
                            *(s8 *)(value_12 + 19) += *(s8 *)(value_11 + 17);
                            *(s16 *)(value_12 + 20) += *(s16 *)(value_11 + 18);
                            value_16 = *(s32 *)(value_11 + 36);
                            if (value_16 != -1 || ((Bits0_3 *)(value_11 + 40))->field == 1 && *(s32 *)(value_12 + 38) == -1) {
                                *(s32 *)(value_12 + 38) = value_16;
                                ((Bits0_3 *)(value_12 + 42))->field = ((Bits0_3 *)(value_11 + 40))->field;
                            }
                            *(s16 *)(value_11 - 2) = 0;
                            break;
                        }
                        value_14 += 6;
                        value_17 += 258;
                    } while (value_14 < *(s32 *)out_count);
                }
                count++;
                value_11 += 43;
            } while (count - 6 < *(s32 *)out_count);
        }
        value_6 = 0;
        if (*(s32 *)out_count > 0) {
            do {
                value_8 = *(s32 *)out_count;
                value_7 = history + value_6 * 43;
                if (*(s8 *)(value_7 + 6) == 0 && *(s8 *)(value_7 + 7) == 0 && *(s8 *)(value_7 + 221) == 0 && *(s8 *)(value_7 + 222) == 0 && *(s16 *)value_7 != 0 && *(s32 *)(value_7 + 38) == -1 && ((Bits0_3 *)(value_7 + 42))->field == 0) {
                    value_9 = 0;
                    pointer_2 = (s16 *)history;
                    if (value_8 > 0) {
                        do {
                            if (value_6 != value_9) {
                                value_10 = *(s32 *)(value_7 + 2);
                                if (value_10 == -1 || *pointer_2 == *(s16 *)value_7 && value_6 + 6 < value_8 && *(s32 *)(value_7 + 260) == value_10) {
                                    for (left_2 = 6; left_2 != 0; left_2--) {
                                        *(s16 *)value_7 = 0;
                                        value_7 += 43;
                                    }
                                    break;
                                }
                            }
                            value_9 += 6;
                            pointer_2 += 129;
                        } while (value_9 < value_8);
                    }
                } else if (*(s32 *)(value_7 + 217) == -1) {
                    for (left = 6; left != 0; left--) {
                        *(s16 *)value_7 = 0;
                        value_7 += 43;
                    }
                }
                value_6 += 6;
            } while (value_6 < *(s32 *)out_count);
        }
        value = 0;
        if (*(s32 *)out_count > 0) {
            value_3 = 6;
            value_5 = history + 258;
            pointer = (s16 *)history;
            do {
                if (*pointer == 0) {
                    if (value_3 < *(s32 *)out_count) {
                        value_4 = value_5;
                        value_2 = value_3;
                        do {
                            value_2 += 6;
                            memcpy((s32 *)(value_4 - 258), (s32 *)value_4, 258);
                            value_4 += 258;
                        } while (value_2 < *(s32 *)out_count);
                    }
                    value -= 6;
                    pointer -= 129;
                    value_3 -= 6;
                    value_5 -= 258;
                    *(s32 *)out_count -= 6;
                }
                value += 6;
                pointer += 129;
                value_3 += 6;
                value_5 += 258;
            } while (value < *(s32 *)out_count);
        }
        return history;
    }
    ;
    return 0;
}
