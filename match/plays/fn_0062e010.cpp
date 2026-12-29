#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054cc30(s32, s32);
    void send_recovery_news(s32, s32, s32, s32, s32);  // fn_00630ee0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void Injury::process_injury_returns()
{
    char text[16];
    u32 o_frame_28_plain[2];
    char unused[16];
    s16 count;
    s32 return_count;
    s32 count_2;
    s32 value;
    char *return_records;
    u16 value_2;
    u16 year;
    s16 unused_2;
    Person *person;
    u32 return_records_2;
    u32 return_records_3;
    s32 value_3;
    s32 value_4;
    s32 o_frame_28_plain_2;
    u16 year_2;
    u16 value_5;
    s32 value_6;
    s32 value_7;
    u16 value_8;
    s32 value_9;
    s32 value_10;
    s32 *pointer;
    s32 value_11;
    s32 value_12;
    u32 return_records_4;
    u32 return_records_5;
    s32 value_13;
    Person *person_2;
    Club *club;
    u16 year_3;
    u16 value_14;
    s32 value_15;
    s32 value_16;
    s32 o_frame_28_plain_3;
    s32 left;
    Person *player;
    Person **person_3;
    s32 value_17;
    s32 person_count_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    char *text_2;
    s32 value_22;
    s16 *pointer_2;
    Club *game_date_2;
    o_frame_28_plain_3 = 0;
    person_count_2 = person_count;
    *(s32 *)&o_frame_28_plain = 0;
    do {
        value_17 = *(s32 *)(*(s32 *)g_00ae23bc + person_count_2 * 110 - o_frame_28_plain_3 * 110 - 53);
        if (value_17 != 0) {
            person_3 = (Person **)(value_17 + 215);
            for (left = 50; left != 0; left--) {
                player = *person_3;
                if (player != 0) {
                    value_20 = *(s32 *)player;
                    if (value_20 < person_count_2) {
                        value_19 = *(s32 *)(value_20 * 31 + *(s32 *)this + 14);
                        if (value_19 != -1) {
                            game_date_2 = (Club *)*(s32 *)&game_date;
                            value_18 = value_19 * 48 + (s32)this->injury_records;
                            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)g_00ae2c94;
                            *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                            Date result = ((T *)(value_18 + 32))->add_days_to_date(*(s16 *)(value_18 + 42));
                            pointer_2 = (s16 *)&result;
                            if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == pointer_2[1] && (s16)(s32)game_date_2 == *pointer_2 && *(s16 *)(value_18 + 42) > 5) {
                                value_22 = *(s32 *)player * 31;
                                text_2 = (char *)*(s32 *)this;
                                value_21 = value_22 + (s32)text_2 + 28;
                                if (*(s8 *)(value_22 + (s32)text_2 + 28) == 0) {
                                    *(s8 *)value_21 = 1;
                                    ((T *)this)->send_recovery_news((s32)player, 0, *(s8 *)value_18, 0, (s16)(*(s16 *)(value_18 + 40) - *(s16 *)(value_18 + 42)));
                                }
                            }
                            update_player_fitness(player);
                            person_count_2 = person_count;
                        }
                    }
                }
                person_3++;
            }
            o_frame_28_plain_3 = *(s32 *)&o_frame_28_plain;
        }
        o_frame_28_plain_3++;
        *(s32 *)&o_frame_28_plain = o_frame_28_plain_3;
    } while (o_frame_28_plain_3 < 16);
    if (this->return_records != 0) {
        Date date;
        Date date_2;
        ((ClubRecords2 *)&date)->copy_date(&game_date);
        ((ClubRecords2 *)&date_2)->copy_date(&game_date);
        return_records_4 = here::fn_00946464((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_release_dates);
        if (return_records_4 != 0) {
            if (return_records_4 > (u32)this->return_records) {
                while (1) {
                    value_16 = *(s32 *)(return_records_4 - 18);
                    year_3 = date.year;
                    return_records_5 = return_records_4 - 22;
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = *(s32 *)(return_records_4 - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_16;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&date) == 0) {
                        if (((T *)&date)->fn_00456740(*(s32 *)return_records_5, *(s32 *)(return_records_5 + 4)) == 0) {
                            return_records_4 = return_records_5;
                            if (return_records_5 > (u32)this->return_records) {
                                return_records_4 = return_records_5;
                            } else {
                                break;
                            }
                        } else {
                            year_3 = date.year;
                            goto L25_l;
                        }
                    } else {
                        goto L25_l;
                    }
                }
                goto L26_l;
            L25_l:;
                ;
                goto L27_l;
            }
        L26_l:;
            ;
            year_3 = date.year;
        L27_l:;
            ;
            if (return_records_4 <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                value_13 = return_records_4 + 8;
                while (1) {
                    club = (Club *)*(s32 *)return_records_4;
                    value_15 = *(s32 *)(return_records_4 + 4);
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)club;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_15;
                    value_14 = *(u16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2);
                    if (value_14 <= year_3 && (value_14 < year_3 || (s16)(s32)club <= date.day) && ((T *)&date)->fn_00456740(*(s32 *)return_records_4, *(s32 *)(return_records_4 + 4)) == 0) {
                        person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value_13 + 8) * 110);
                        Date &date_3 = *(new (text) Date(((T *)value_13)->fn_0054cc30(*(s32 *)return_records_4, *(s32 *)(return_records_4 + 4))));
                        ((T *)this)->send_recovery_news((s32)person_2, 0, *(s8 *)(value_13 + 13), *(s8 *)(value_13 + 12), (s16)(*(s32 *)((u8 *)&date_3 + 2) * 365 + *(s32 *)&date_3));
                        return_records_4 += 22;
                        value_13 += 22;
                        if (return_records_4 > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                            break;
                        }
                        year_3 = date.year;
                    } else {
                        break;
                    }
                }
            }
        }
        return_records_2 = here::fn_00946464((u32)&date, (s32)this->return_records, this->return_count, 22, (u32)compare_friendly_date_inter_amer_cup);
        if (return_records_2 != 0) {
            year_2 = date_2.year;
            value_4 = *(s32 *)&date_2;
            if (return_records_2 > (u32)this->return_records) {
                value_11 = return_records_2 + 8;
                while (1) {
                    value_12 = *(s32 *)(value_11 - 18);
                    pointer = (s32 *)(value_11 - 22);
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = *(s32 *)(value_11 - 22);
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_12;
                    return_records_3 = return_records_2 - 22;
                    if (date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&date_2) == 0) {
                        value_10 = pointer[1];
                        *(s32 *)&o_frame_28_plain = *pointer;
                        if (date_earlier((u32)(u8 *)&o_frame_28_plain, (u32)&date_2) == 0) {
                            return_records_2 = return_records_3;
                            if (return_records_3 > (u32)this->return_records) {
                                return_records_2 = return_records_3;
                                value_11 = (s32)pointer;
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            if (return_records_2 <= (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                value_3 = return_records_2 + 8;
                while (1) {
                    value_7 = *(s32 *)value_3;
                    value_9 = *(s32 *)(value_3 + 4);
                    *(s32 *)(u8 (*)[8])(s32)&text[8] = value_7;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value_9;
                    value_8 = *(u16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2);
                    if (value_8 <= year_2 && (value_8 < year_2 || (s16)value_7 <= (s16)value_4)) {
                        o_frame_28_plain_2 = *(s32 *)value_3;
                        value_6 = *(s32 *)(value_3 + 4);
                        *(s32 *)&o_frame_28_plain = o_frame_28_plain_2;
                        value_5 = *(u16 *)((u8 *)&o_frame_28_plain + 2);
                        if (value_5 >= year_2 && (value_5 > year_2 || (s16)o_frame_28_plain_2 >= (s16)value_4)) {
                            ((T *)this)->send_recovery_news(*(s32 *)g_00ae23bc + *(s32 *)(value_3 + 8) * 110, 1, *(s8 *)(value_3 + 13), *(s8 *)(value_3 + 12), 0);
                            return_records_2 += 22;
                            value_3 += 22;
                            if (return_records_2 > (u32)((s32)this->return_records + this->return_count * 22 - 22)) {
                                break;
                            }
                            year_2 = date_2.year;
                            value_4 = *(s32 *)&date_2;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            return_count = this->return_count;
            count = 0;
            count_2 = 0;
            count = 0;
            if (return_count > 0) {
                person = g_00ae2c94;
                Date game_date_3 = *(Date *)&game_date;
                return_records = this->return_records;
                year = game_date_3.year;
                value = (s32)(return_records + 10);
                do {
                    value_2 = *(u16 *)value;
                    if (year <= value_2) {
                        if (year >= value_2) {
                            year = *(u16 *)&game_date_3.year;
                            if (game_date_3.day <= *(s16 *)(value - 2)) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    count++;
                    count_2++;
                    value += 22;
                } while (count_2 < return_count);
                if (count != 0 && count != return_count) {
                    memcpy((s32 *)this->return_records, (s32 *)((s32)this->return_records + count * 22), return_count * 22 - count * 22);
                }
            }
            this->return_count -= count;
        }
    }
}
