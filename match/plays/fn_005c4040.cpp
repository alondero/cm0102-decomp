#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 clubs[];  // g_00ae23b4
s16 random_below(s32);  // fn_0090cfc0
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    u32 schedule_friendly_pairs(s32, s32, s8);  // fn_005c4040
    void queue_friendly_news(s32);  // fn_005c5570
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::schedule_friendly_pairs(s32 entry, s32 entries, s8 count)
{
    u8 text[16];
    s32 self = (s32)this;
    u8 text_2[8];
    s32 count_2;
    s32 value;
    s32 unused;
    s32 value_2;
    s32 unused_2;
    s32 result;
    s32 club;
    s32 home;
    s32 value_3;
    s32 item;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 gap;
    s16 earliest_day;
    s16 value_8;
    s32 value_9;
    s16 window_end;
    s16 latest_day;
    s16 value_10;
    s8 count_3;
    value_9 = *(s32 *)entries;
    value_8 = *(s16 *)(value_9 + 14);
    earliest_day = *(s16 *)(entry + 14);
    latest_day = *(s16 *)(entry + 16);
    if (value_8 != -1) {
        if (value_8 > earliest_day) {
            earliest_day = value_8;
        }
        value_10 = *(s16 *)(value_9 + 16);
        if (value_10 < latest_day) {
            latest_day = value_10;
        }
    }
    gap = (s8)(count * 2 + 1);
    window_end = latest_day - gap;
    if (earliest_day >= window_end) {
        return 0;
    }
    count_3 = 0;
    Date date;
    Date &date_2 = *new (text) Date;
    while (1) {
        if (count_3 < 5) {
            earliest_day += random_below(window_end - earliest_day);
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(self + 167))->fn_0054c5b0(earliest_day)));
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(gap)));
            value_7 = *(s32 *)(entry + 18);
            if (value_7 != 0) {
                *(s32 *)(value_7 + 10) = *(s32 *)(value_7 + 2);
                item = ((T *)*(s32 *)(entry + 18))->next_item();
                value_3 = 1;
                if (item != 0) {
                    do {
                        *(Words2 *)text_2 = *(Words2 *)(u32)&(((T *)(u32)(u8 *)&date)->fn_0054c8e0(2));
                        if (date_earlier((u32)text_2, item) == 0) {
                            Date result_2 = ((T *)(u32)(u8 *)&date_2)->fn_0054c5b0(2);
                            value_6 = (u32)&result_2;
                            value_5 = *(s32 *)(value_6 + 4);
                            *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)value_6;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_5;
                            if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), item) == 0) {
                                value_4 = 0;
                                goto L19_l;
                            }
                        }
                        value_4 = 1;
                    L19_l:;
                        ;
                        if (value_4 != 0) {
                            value_3 = 0;
                            goto L23_l;
                        }
                        item = ((T *)*(s32 *)(entry + 18))->next_item();
                    } while (item != 0);
                    value_3 = 1;
                }
            L23_l:;
                ;
                count_3++;
                if (value_3 != 0) {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    home = *(s32 *)clubs + *(s32 *)entry * 581;
    if (count > 0) {
        count_2 = count;
        do {
            club = *(s32 *)clubs + *(s32 *)*(s32 *)entries * 581;
            if (((T *)self)->can_play_friendly_on_date((u32)(u8 *)&date, club, 0) != 0) {
                result = ((T *)self)->add_friendly_match(home, (u32)(u8 *)&date, club, 0);
                if (result != 0) {
                    ((T *)self)->queue_friendly_news(result);
                    if (*(s32 *)(entry + 18) == 0) {
                        value_2 = (u32)new fn_0068d020();
                        *(s32 *)(entry + 18) = value_2;
                    }
                    if (*(s32 *)(*(s32 *)entries + 18) == 0) {
                        value = (u32)new fn_0068d020();
                        *(s32 *)(*(s32 *)entries + 18) = value;
                    }
                    ((T *)*(s32 *)(entry + 18))->append_item((u32)(u8 *)&date, 8);
                    ((T *)*(s32 *)(*(s32 *)entries + 18))->append_item((u32)(u8 *)&date, 8);
                }
            }
            entries += 4;
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(2)));
            count_2--;
        } while (count_2 != 0);
    }
    return 1;
}
